#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10016()
{
    // event 1547_39
    {
        if (!(group_main_engine_1)) goto event_1547_39_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1547_39_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1547_39_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1547_39_end;
        FrameObject * single_instance_1547_39_0; single_instance_1547_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playersensorbottombig_414_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1547_39_0 == NULL)
                    single_instance_1547_39_0 = new_obj;
            }
        }
        if (single_instance_1547_39_0 == NULL) {
            single_instance_1547_39_0 = add_object(create_effectswaterhit_676(0, 0), 0);
            single_instance_1547_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1547_39_0))->set_x(((Active*)single_instance_1547_39_0)->get_x()-7+randrange_event(15));
    }
    event_1547_39_end: ;
}
void Frames::event_func_10017()
{
    // event 1548_39
    {
        if (!(group_main_engine_1)) goto event_1548_39_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1548_39_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1548_39_end;
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1548_39_end: ;
}
void Frames::event_func_10018()
{
    // event 1549_39
    {
        if (!(group_main_engine_1)) goto event_1549_39_end;
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1549_39_end: ;
}
void Frames::event_func_10019()
{
    // event 1550_39
    {
        if (!(group_main_engine_1)) goto event_1550_39_end;
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2438_instances.has_selection()) goto event_1550_39_end;
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1550_39_end: ;
}
void Frames::event_func_10020()
{
    // event 1551_39
    {
        if (!(group_main_engine_1)) goto event_1551_39_end;
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2438_instances.has_selection()) goto event_1551_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1551_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1551_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1551_39_end;
        if (not_always_1551_39 > loop_count) {
            not_always_1551_39 = loop_count + 2;
            goto event_1551_39_end;
        }
        not_always_1551_39 = loop_count + 2;
        FrameObject * single_instance_1551_39_0; single_instance_1551_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1551_39_0 == NULL)
                    single_instance_1551_39_0 = new_obj;
            }
        }
        if (single_instance_1551_39_0 == NULL) {
            single_instance_1551_39_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1551_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1551_39_0))->move_back();
        ((Active*)((Active*)single_instance_1551_39_0))->alterables->values.set(0, ((Active*)single_instance_1551_39_0)->get_x());
        ((Active*)((Active*)single_instance_1551_39_0))->alterables->values.set(1, ((Active*)single_instance_1551_39_0)->get_y());
        ((Active*)((Active*)single_instance_1551_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_1551_39_0))->alterables->values.sub(3, 1);
        ((Active*)((Active*)single_instance_1551_39_0))->alterables->values.set(5, 2);
    }
    event_1551_39_end: ;
}
void Frames::event_func_10021()
{
    // event 1552_39
    {
        if (!(group_main_engine_1)) goto event_1552_39_end;
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2438_instances.has_selection()) goto event_1552_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1552_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1552_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1552_39_end;
        if (not_always_1552_39 > loop_count) {
            not_always_1552_39 = loop_count + 2;
            goto event_1552_39_end;
        }
        not_always_1552_39 = loop_count + 2;
        FrameObject * single_instance_1552_39_0; single_instance_1552_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1552_39_0 == NULL)
                    single_instance_1552_39_0 = new_obj;
            }
        }
        if (single_instance_1552_39_0 == NULL) {
            single_instance_1552_39_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1552_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1552_39_0))->move_back();
        ((Active*)((Active*)single_instance_1552_39_0))->alterables->values.set(0, ((Active*)single_instance_1552_39_0)->get_x());
        ((Active*)((Active*)single_instance_1552_39_0))->alterables->values.set(1, ((Active*)single_instance_1552_39_0)->get_y());
        ((Active*)((Active*)single_instance_1552_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.85);
        ((Active*)((Active*)single_instance_1552_39_0))->alterables->values.sub(3, 0.5);
        ((Active*)((Active*)single_instance_1552_39_0))->alterables->values.set(5, -2);
    }
    event_1552_39_end: ;
}
void Frames::event_func_10022()
{
    // event 1553_39
    {
        if (!(group_main_engine_1)) goto event_1553_39_end;
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2438_instances.has_selection()) goto event_1553_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1553_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1553_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1553_39_end;
        if (not_always_1553_39 > loop_count) {
            not_always_1553_39 = loop_count + 2;
            goto event_1553_39_end;
        }
        not_always_1553_39 = loop_count + 2;
        FrameObject * single_instance_1553_39_0; single_instance_1553_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1553_39_0 == NULL)
                    single_instance_1553_39_0 = new_obj;
            }
        }
        if (single_instance_1553_39_0 == NULL) {
            single_instance_1553_39_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1553_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1553_39_0))->move_back();
        ((Active*)((Active*)single_instance_1553_39_0))->alterables->values.set(0, ((Active*)single_instance_1553_39_0)->get_x());
        ((Active*)((Active*)single_instance_1553_39_0))->alterables->values.set(1, ((Active*)single_instance_1553_39_0)->get_y());
        ((Active*)((Active*)single_instance_1553_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.9);
        ((Active*)((Active*)single_instance_1553_39_0))->alterables->values.sub(3, 1.5);
        ((Active*)((Active*)single_instance_1553_39_0))->alterables->values.set(5, -2);
    }
    event_1553_39_end: ;
}
void Frames::event_func_10023()
{
    // event 1554_39
    {
        if (!(group_main_engine_1)) goto event_1554_39_end;
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2438_instances.has_selection()) goto event_1554_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1554_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1554_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1554_39_end;
        if (not_always_1554_39 > loop_count) {
            not_always_1554_39 = loop_count + 2;
            goto event_1554_39_end;
        }
        not_always_1554_39 = loop_count + 2;
        FrameObject * single_instance_1554_39_0; single_instance_1554_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1554_39_0 == NULL)
                    single_instance_1554_39_0 = new_obj;
            }
        }
        if (single_instance_1554_39_0 == NULL) {
            single_instance_1554_39_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1554_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1554_39_0))->move_back();
        ((Active*)((Active*)single_instance_1554_39_0))->alterables->values.set(0, ((Active*)single_instance_1554_39_0)->get_x());
        ((Active*)((Active*)single_instance_1554_39_0))->alterables->values.set(1, ((Active*)single_instance_1554_39_0)->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 97);
        ((Active*)((Active*)single_instance_1554_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1554_39_0))->alterables->flags.enable(1);
    }
    event_1554_39_end: ;
}
void Frames::event_func_10024()
{
    // event 1555_39
    {
        if (!(group_main_engine_1)) goto event_1555_39_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1555_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (97))) goto event_1555_39_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1555_39_end: ;
}
void Frames::event_func_10025()
{
    // event 1556_39
    {
        if (!(group_main_engine_1)) goto event_1556_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*0.03);
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1556_39_end: ;
}
void Frames::event_func_10026()
{
    // event 1557_39
    {
        if (!(group_main_engine_1)) goto event_1557_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (3))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto event_1557_39_end;
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.05);
        }
    }
    event_1557_39_end: ;
}
void Frames::event_func_10027()
{
    // event 1558_39
    {
        if (!(group_main_engine_1)) goto event_1558_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (-3))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto event_1558_39_end;
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.05);
        }
    }
    event_1558_39_end: ;
}
void Frames::event_func_10028()
{
    // event 1559_39
    {
        if (!(group_main_engine_1)) goto event_1559_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4), 0);
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*0.995);
        }
    }
    event_1559_39_end: ;
}
void Frames::event_func_10029()
{
    // event 1560_39
    {
        if (!(group_main_engine_1)) goto event_1560_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto event_1560_39_end;
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 0.1);
        }
    }
    event_1560_39_end: ;
}
void Frames::event_func_10030()
{
    // event 1561_39
    {
        if (!(group_main_engine_1)) goto event_1561_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto event_1561_39_end;
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 0.1);
        }
    }
    event_1561_39_end: ;
}
void Frames::event_func_10031()
{
    // event 1562_39
    {
        if (!(group_main_engine_1)) goto event_1562_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (97))) goto event_1562_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto event_1562_39_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(9);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickflyingseed_2342_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(gimmickflyingseed_2342_instances, default_active_instance))->alterables->values.get(4))*40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickflyingseed_2342_instances, default_active_instance))->get_y()+cos_deg(((Active*)get_single(gimmickflyingseed_2342_instances, default_active_instance))->alterables->values.get(4))*40);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, (((Active*)get_single(gimmickflyingseed_2342_instances, default_active_instance))->alterables->values.get(4)+360)%MathHelper()%360);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        SavedSelection extra_gimmickflyingseed_2342_instances(gimmickflyingseed_2342_instances);
        SavedSelection extra_playerskinmilla_463_instances(playerskinmilla_463_instances);
        // Problem objs: set([(2342, 2), (463, 2)])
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
        // {(2342, 2): 'extra_gimmickflyingseed_2342_instances', (463, 2): 'extra_playerskinmilla_463_instances'}
        // {(399, 2): 'playerskincarolbike_399_instances', (463, 2): 'extra_playerskinmilla_463_instances', (436, 2): 'playerskinspade_436_instances', (467, 2): 'playerskintorque_467_instances', (2342, 2): 'extra_gimmickflyingseed_2342_instances', (462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, (((Active*)get_single(extra_gimmickflyingseed_2342_instances, default_active_instance))->alterables->values.get(4)+360)%MathHelper()%360);
        for (SavedIterator it(extra_gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.05, 4));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_single(extra_gimmickflyingseed_2342_instances, default_active_instance))->alterables->values.get(2));
        for (SavedIterator it(extra_playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1562_39_end: ;
}
void Frames::event_func_10032()
{
    // event 1563_39
    bool or_result_1563_39 = false;
    bool or_temp_result_1563_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1563_39_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1563_39_0_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto or_event_1563_39_0_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_1563_39_0_end;
        or_result_1563_39 = true;
        or_temp_result_1563_39_0 = true;
    }
    or_event_1563_39_0_end: ;
    gimmickflyingseed_2342_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1563_39_0) {
        gimmickflyingseed_2342_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1563_39
    bool or_temp_result_1563_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1563_39_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1563_39_1_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto or_event_1563_39_1_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1563_39_1_end;
        or_result_1563_39 = true;
        or_temp_result_1563_39_1 = true;
    }
    or_event_1563_39_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1563_39_1) {
        gimmickflyingseed_2342_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1563_39
    bool or_temp_result_1563_39_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1563_39_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1563_39_2_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto or_event_1563_39_2_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_1563_39_2_end;
        or_result_1563_39 = true;
        or_temp_result_1563_39_2 = true;
    }
    or_event_1563_39_2_end: ;
    playersensortopbig_412_instances.clear_saved_selection();
    if (or_temp_result_1563_39_2) {
        playersensortopbig_412_instances.save_selection();
        gimmickflyingseed_2342_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1563_39
    bool or_temp_result_1563_39_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1563_39_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1563_39_3_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto or_event_1563_39_3_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1563_39_3_end;
        or_result_1563_39 = true;
        or_temp_result_1563_39_3 = true;
    }
    or_event_1563_39_3_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1563_39_3) {
        playersensorbottombig_414_instances.save_selection();
        gimmickflyingseed_2342_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1563_39
    bool or_temp_result_1563_39_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1563_39_4_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1563_39_4_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1563_39_4_end;
        or_result_1563_39 = true;
        or_temp_result_1563_39_4 = true;
    }
    or_event_1563_39_4_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1563_39_4) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1563_39
    bool or_temp_result_1563_39_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1563_39_5_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1563_39_5_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto or_event_1563_39_5_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto or_event_1563_39_5_end;
        or_result_1563_39 = true;
        or_temp_result_1563_39_5 = true;
        or_event_1563_39_5_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1563_39_5) {
            gimmickflyingseed_2342_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1563_39) goto or_final_or_event_1563_39_5_end;
        playersensorrightbig_410_instances.empty_selection();
        qualifier_8.empty_selection();
        gimmickflyingseed_2342_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1563_39_5) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1563_39_3 || or_temp_result_1563_39_5) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1563_39_0 || or_temp_result_1563_39_1 || or_temp_result_1563_39_2 || or_temp_result_1563_39_3 || or_temp_result_1563_39_4 || or_temp_result_1563_39_5) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1563_39_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1563_39_2) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1563_39_0 || or_temp_result_1563_39_1 || or_temp_result_1563_39_2 || or_temp_result_1563_39_3 || or_temp_result_1563_39_5) {
            gimmickflyingseed_2342_instances.restore_selection();
        }
        if (or_temp_result_1563_39_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1563_39_4) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
        }
    }
    or_final_or_event_1563_39_5_end: ;
}
void Frames::event_func_10033()
{
    // event 1564_39
    {
        if (!(group_main_engine_1)) goto event_1564_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (97))) goto event_1564_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1564_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1564_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto event_1564_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4.5);
    }
    event_1564_39_end: ;
}
void Frames::event_func_10034()
{
    // event 1565_39
    {
        if (!(group_main_engine_1)) goto event_1565_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (97))) goto event_1565_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1565_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) != (0))) goto event_1565_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1565_39_end: ;
}
void Frames::event_func_10035()
{
    // event 1566_39
    {
        if (!(group_main_engine_1)) goto event_1566_39_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-80))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2342_instances.has_selection()) goto event_1566_39_end;
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1566_39_end: ;
}
void Frames::event_func_10036()
{
    // event 1567_39
    {
        if (!(group_main_engine_1)) goto event_1567_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1567_39_end;
        playersensorbottombig_414_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcslidingplatform_2430_instances)) goto event_1567_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1567_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->get_x()+150);
        }
        media.play_id(SOUND_COMMON_COLLAPSE_426, -1, 1);
    }
    event_1567_39_end: ;
}
void Frames::event_func_10037()
{
    // event 1568_39
    {
        if (!(group_main_engine_1)) goto event_1568_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) < (10))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1568_39_end;
        FrameObject * single_instance_1568_39_0; single_instance_1568_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(jcslidingplatform_2430_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1568_39_0 == NULL)
                    single_instance_1568_39_0 = new_obj;
            }
        }
        if (single_instance_1568_39_0 == NULL) {
            single_instance_1568_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1568_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1568_39_0))->set_y(((Active*)single_instance_1568_39_0)->get_y()+((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->alterables->values.get(20)*15);
        ((Active*)((Active*)single_instance_1568_39_0))->set_x(((Active*)single_instance_1568_39_0)->get_x()+((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->alterables->values.get(20)*15);
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(20, 1);
        }
        ((Active*)((Active*)single_instance_1568_39_0))->set_angle(randrange_event(360), 0);
    }
    event_1568_39_end: ;
}
void Frames::event_func_10038()
{
    // event 1569_39
    {
        if (!(group_main_engine_1)) goto event_1569_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1569_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.add(16, 0.1);
            ((Active*)*it)->alterables->values.add(17, 0.1);
        }
        FrameObject * single_instance_1569_39_0; single_instance_1569_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(jcslidingplatform_2430_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1569_39_0 == NULL)
                    single_instance_1569_39_0 = new_obj;
            }
        }
        if (single_instance_1569_39_0 == NULL) {
            single_instance_1569_39_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1569_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1569_39_0))->alterables->values.set(0, randrange_event(154));
        ((Active*)((Active*)single_instance_1569_39_0))->set_y(((Active*)single_instance_1569_39_0)->get_y()+((Active*)single_instance_1569_39_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1569_39_0))->set_x(((Active*)single_instance_1569_39_0)->get_x()+((Active*)single_instance_1569_39_0)->alterables->values.get(0));
    }
    event_1569_39_end: ;
}
void Frames::event_func_10039()
{
    // event 1570_39
    {
        if (!(group_main_engine_1)) goto event_1570_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1570_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.add(17, 0.2);
            ((Active*)*it)->alterables->values.set(17, get_min(((Active*)*it)->alterables->values.get(17)+0.1, 15));
        }
    }
    event_1570_39_end: ;
}
void Frames::event_func_10040()
{
    // event 1572_39
    {
        if (!(group_main_engine_1)) goto event_1572_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1572_39_end;
        jcslidingplatformlandpoint_2431_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2430_instances, jcslidingplatformlandpoint_2431_instances)) goto event_1572_39_end;
        for (ObjectIterator it(jcslidingplatformlandpoint_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 180);
        }
    }
    event_1572_39_end: ;
}
void Frames::event_func_10041()
{
    // event 1573_39
    {
        if (!(group_main_engine_1)) goto event_1573_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1573_39_end;
        jcslidingplatformlandpoint_2431_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2430_instances, jcslidingplatformlandpoint_2431_instances)) goto event_1573_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(jcslidingplatformlandpoint_2431_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1573_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 2);
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(jcslidingplatformlandpoint_2431_instances, it.current_index, default_active_instance))->get_y());
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), ((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->alterables->values.get(17)*0.5));
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1573_39_end: ;
}
void Frames::event_func_10042()
{
    // event 1574_39
    {
        if (!(group_main_engine_1)) goto event_1574_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1574_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.set(16, get_max(((Active*)*it)->alterables->values.get(16)-0.1, 0));
        }
    }
    event_1574_39_end: ;
}
void Frames::event_func_10043()
{
    // event 1575_39
    {
        if (!(group_main_engine_1)) goto event_1575_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1575_39_end;
        if (!check_not_overlap(jcslidingplatform_2430_instances, jcslidingplatformlandpoint_2431_instances)) goto event_1575_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
        }
    }
    event_1575_39_end: ;
}
void Frames::event_func_10044()
{
    // event 1576_39
    {
        if (!(group_main_engine_1)) goto event_1576_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1576_39_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1576_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->get_action_y()-((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->get_y())))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1576_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 3);
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(17)*0.5);
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
    }
    event_1576_39_end: ;
}
void Frames::event_func_10045()
{
    // event 1577_39
    {
        if (!(group_main_engine_1)) goto event_1577_39_end;
        jcslidingplatform_2430_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->get_action_y()-((Active*)get_single(jcslidingplatform_2430_instances, default_active_instance))->get_y())))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2430_instances.has_selection()) goto event_1577_39_end;
        for (ObjectIterator it(jcslidingplatform_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.set(17, get_max(((Active*)*it)->alterables->values.get(17)-0.1, -1));
            ((Active*)*it)->alterables->values.set(16, get_max(((Active*)*it)->alterables->values.get(16)-0.04, 0));
        }
    }
    event_1577_39_end: ;
}
void Frames::event_func_10046()
{
    // event 1578_39
    {
        if (!(group_main_engine_1)) goto event_1578_39_end;
        jcslidingplatformmask_2379_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatformmask_2379_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2430_instances, it.current_index));
            if (parent == NULL) goto pos_end_1578_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1578_39_0: ;
        }
    }
    event_1578_39_end: ;
}
void Frames::event_func_10047()
{
    // event 1584_39
    {
        if (!(group_main_engine_1)) goto event_1584_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1584_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-200);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-200);
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1584_39_end: ;
}
void Frames::event_func_10048()
{
    // event 1585_39
    {
        if (!(group_main_engine_1)) goto event_1585_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1585_39_end;
        FrameObject * single_instance_1585_39_0; single_instance_1585_39_0 = pick_random(enemymeteorroller_2437_instances);
        if (single_instance_1585_39_0 == NULL) goto event_1585_39_end;
        ((Active*)((Active*)single_instance_1585_39_0))->alterables->values.set(3, 2);
        ((Active*)((Active*)single_instance_1585_39_0))->force_animation(8);
        ((Active*)((Active*)single_instance_1585_39_0))->set_visible(true);
        FrameObject * single_instance_1585_39_1; single_instance_1585_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectwarning_1529(((Active*)single_instance_1585_39_0)->x + 0, ((Active*)single_instance_1585_39_0)->y + 0), ((Active*)single_instance_1585_39_0)->layer);
            if (single_instance_1585_39_1 == NULL)
                single_instance_1585_39_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1585_39_1))->set_x(((Active*)single_instance_1585_39_0)->alterables->values.get(4));
        ((Active*)((Active*)single_instance_1585_39_1))->set_y(((Active*)single_instance_1585_39_0)->alterables->values.get(5)+20);
        ((Active*)((Active*)single_instance_1585_39_1))->set_visible(true);
        ((Active*)((Active*)single_instance_1585_39_0))->alterables->flags.disable(6);
        ((Active*)((Active*)single_instance_1585_39_0))->alterables->flags.disable(16);
    }
    event_1585_39_end: ;
}
void Frames::event_func_10049()
{
    // event 1586_39
    {
        if (!(group_main_engine_1)) goto event_1586_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1586_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+5, ((Active*)*it)->alterables->values.get(4)));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+5, ((Active*)*it)->alterables->values.get(5)));
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1586_39_end: ;
}
void Frames::event_func_10050()
{
    // event 1587_39
    {
        if (!(group_main_engine_1)) goto event_1587_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(enemymeteorroller_2437_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemymeteorroller_2437_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1587_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(5);
        }
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1587_39_end: ;
}
void Frames::event_func_10051()
{
    // event 1588_39
    {
        if (!(group_main_engine_1)) goto event_1588_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (8))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1588_39_end;
        FrameObject * single_instance_1588_39_0; single_instance_1588_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1588_39_0 == NULL)
                    single_instance_1588_39_0 = new_obj;
            }
        }
        if (single_instance_1588_39_0 == NULL) {
            single_instance_1588_39_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1588_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1588_39_0))->alterables->values.set(0, cos_deg(((Active*)get_single(enemymeteorroller_2437_instances, default_active_instance))->alterables->values.get(8)*45)*6);
        ((Active*)((Active*)single_instance_1588_39_0))->alterables->values.set(1, sin_deg(((Active*)get_single(enemymeteorroller_2437_instances, default_active_instance))->alterables->values.get(8)*45)*6);
        ((Active*)((Active*)single_instance_1588_39_0))->force_speed(50);
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1588_39_end: ;
}
void Frames::event_func_10052()
{
    // event 1589_39
    {
        if (!(group_main_engine_1)) goto event_1589_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1589_39_end;
        effectwarning_1081_instances.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, effectwarning_1081_instances)) goto event_1589_39_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1589_39_end: ;
}
void Frames::event_func_10053()
{
    // event 1590_39
    {
        if (!(group_main_engine_1)) goto event_1590_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (2))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1590_39_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, playercharactersensor_400_instances)) goto event_1590_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1590_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1590_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1590_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1590_39_end: ;
}
void Frames::event_func_10054()
{
    // event 1591_39
    {
        if (!(group_main_engine_1)) goto event_1591_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1591_39_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_19)) goto event_1591_39_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1591_39_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1591_39_end: ;
}
void Frames::event_func_10055()
{
    // event 1592_39
    {
        if (!(group_main_engine_1)) goto event_1592_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1592_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1592_39_end: ;
}
void Frames::event_func_10056()
{
    // event 1593_39
    {
        if (!(group_main_engine_1)) goto event_1593_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1593_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1593_39_end: ;
}
void Frames::event_func_10057()
{
    // event 1594_39
    {
        if (!(group_main_engine_1)) goto event_1594_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1594_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_1594_39_end: ;
}
void Frames::event_func_10058()
{
    // event 1596_39
    {
        if (!(group_main_engine_1)) goto event_1596_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1596_39_end;
        if (test_obstacle(((Active*)get_single(enemymeteorroller_2437_instances, default_active_instance))->get_x(), ((Active*)get_single(enemymeteorroller_2437_instances, default_active_instance))->get_box_index(3)-1)) goto event_1596_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+(0.5-(((Active*)*it)->alterables->flags.get(1)*0.45)), 12));
        }
    }
    event_1596_39_end: ;
}
void Frames::event_func_10059()
{
    // event 1597_39
    {
        if (!(group_main_engine_1)) goto event_1597_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1597_39_end;
        {
            SavedSelection extra_enemymeteorroller_2437_instances(enemymeteorroller_2437_instances);
            for (SavedIterator it(extra_enemymeteorroller_2437_instances); !it.end(); ++it) {
                foreach_instance_mfloor = ((Active*)*it);
                foreach_mfloor_39();
            }
        }
    }
    event_1597_39_end: ;
}
void Frames::event_func_10060()
{
    // event 1599_39
    {
        if (!(group_main_engine_1)) goto event_1599_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1599_39_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1599_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1599_39_end;
        FrameObject * single_instance_1599_39_0; single_instance_1599_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1599_39_0 == NULL)
                    single_instance_1599_39_0 = new_obj;
            }
        }
        if (single_instance_1599_39_0 == NULL) {
            single_instance_1599_39_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1599_39_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1599_39_0))->set_x(((Active*)get_single(enemymeteorroller_2437_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1599_39_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1599_39_end: ;
}
void Frames::event_func_10061()
{
    // event 1600_39
    {
        if (!(group_main_engine_1)) goto event_1600_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1600_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1600_39_end: ;
}
void Frames::event_func_10062()
{
    // event 1601_39
    bool or_result_1601_39 = false;
    bool or_temp_result_1601_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1601_39_0_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1601_39_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_7)) goto or_event_1601_39_0_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1601_39_0_end;
        or_result_1601_39 = true;
        or_temp_result_1601_39_0 = true;
    }
    or_event_1601_39_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2437_instances.clear_saved_selection();
    if (or_temp_result_1601_39_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2437_instances.save_selection();
    }
    // event 1601_39
    bool or_temp_result_1601_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1601_39_1_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1601_39_1_end;
        or_result_1601_39 = true;
        or_temp_result_1601_39_1 = true;
        or_event_1601_39_1_end: ;
        if (or_temp_result_1601_39_1) {
            enemymeteorroller_2437_instances.save_selection();
        }
        if (!or_result_1601_39) goto or_final_or_event_1601_39_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2437_instances.empty_selection();
        if (or_temp_result_1601_39_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1601_39_0 || or_temp_result_1601_39_1) {
            enemymeteorroller_2437_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1601_39_0; single_instance_1601_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1601_39_0 == NULL)
                    single_instance_1601_39_0 = new_obj;
            }
        }
        if (single_instance_1601_39_0 == NULL) {
            single_instance_1601_39_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1601_39_0->destroy();
        }
        FrameObject * single_instance_1601_39_1; single_instance_1601_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1601_39_1 == NULL)
                    single_instance_1601_39_1 = new_obj;
            }
        }
        if (single_instance_1601_39_1 == NULL) {
            single_instance_1601_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1601_39_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2437_instances(enemymeteorroller_2437_instances);
        // Problem objs: set([(2437, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2437, 2): 'extra_enemymeteorroller_2437_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2437, 2): 'extra_enemymeteorroller_2437_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1601_39_1_end: ;
}
void Frames::event_func_10063()
{
    // event 1604_39
    {
        if (!(group_main_engine_1)) goto event_1604_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1604_39_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1604_39_end: ;
}
void Frames::event_func_10064()
{
    // event 1605_39
    {
        if (!(group_main_engine_1)) goto event_1605_39_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemymeteorroller_2437_instances, it.current_index));
            if (parent == NULL) goto pos_end_1605_39_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1605_39_0: ;
        }
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(enemymeteorroller_2437_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemymeteorroller_2437_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_visible(false);
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1605_39_end: ;
}
void Frames::event_func_10065()
{
    // event 1606_39
    {
        if (!(group_main_engine_1)) goto event_1606_39_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2436_instances.has_selection()) goto event_1606_39_end;
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1606_39_end: ;
}
void Frames::event_func_10066()
{
    // event 1607_39
    {
        if (!(group_main_engine_1)) goto event_1607_39_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2436_instances.has_selection()) goto event_1607_39_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymeteorrollerflame_2436_instances, playercharactersensor_400_instances)) goto event_1607_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1607_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1607_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1607_39_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, default_active_instance))->alterables->values.get(9)));
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, default_active_instance))->alterables->values.get(9)));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2436_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1607_39_end: ;
}
void Frames::event_func_10067()
{
    // event 1608_39
    {
        if (!(group_main_engine_1)) goto event_1608_39_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2436_instances.has_selection()) goto event_1608_39_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1608_39_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymeteorrollerflame_2436_instances, playercharactersensor_400_instances)) goto event_1608_39_end;
        FrameObject * single_instance_1608_39_0; single_instance_1608_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1608_39_0 == NULL)
                    single_instance_1608_39_0 = new_obj;
            }
        }
        if (single_instance_1608_39_0 == NULL) {
            single_instance_1608_39_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1608_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1608_39_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1608_39_0))->set_x(((Active*)single_instance_1608_39_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1608_39_0))->set_y(((Active*)single_instance_1608_39_0)->get_y()-10+randrange_event(21));
    }
    event_1608_39_end: ;
}
void Frames::event_func_10068()
{
    // event 1609_39
    {
        if (!(group_main_engine_1)) goto event_1609_39_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2436_instances.has_selection()) goto event_1609_39_end;
        if (!check_not_overlap(enemymeteorrollerflame_2436_instances, playercharactersensor_400_instances)) goto event_1609_39_end;
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1609_39_end: ;
}
void Frames::event_func_10069()
{
    // event 1610_39
    {
        if (!(group_main_engine_1)) goto event_1610_39_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2436_instances.has_selection()) goto event_1610_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1610_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1610_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1610_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1610_39_end: ;
}
void Frames::event_func_10070()
{
    // event 1611_39
    {
        if (!(group_main_engine_1)) goto event_1611_39_end;
        if (!((enemymeteorrollerflame_2436_instances.size()) > (enemymeteorroller_2437_instances.size()))) goto event_1611_39_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        FrameObject * single_instance_1611_39_0; single_instance_1611_39_0 = pick_random(enemymeteorrollerflame_2436_instances);
        if (single_instance_1611_39_0 == NULL) goto event_1611_39_end;
        ((Active*)((Active*)single_instance_1611_39_0))->destroy();
    }
    event_1611_39_end: ;
}
void Frames::event_func_10071()
{
    // event 1612_39
    {
        if (!(group_main_engine_1)) goto event_1612_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1612_39_end;
        // icache destruction
        enemyrocketpuncher_3183_instances.clear_selection();
        enemydrillsat_3302_instances.clear_selection();
        parallaxthundercarrier_3311_instances.clear_selection();
        enemyasteroid_4332_instances.clear_selection();
        enemyfleetmissile_3943_instances.clear_selection();
        enemymagnetizer_2315_instances.clear_selection();
        enemywallpusher_2745_instances.clear_selection();
        enemycoilhead_1797_instances.clear_selection();
        bossboulder_1080_instances.clear_selection();
        enemydaggervessel_4361_instances.clear_selection();
        enemyhopper_1184_instances.clear_selection();
        bossroboshrimp_2680_instances.clear_selection();
        enemyghettoshell_1986_instances.clear_selection();
        enemystarflounder_1024_instances.clear_selection();
        enemyterreonrightleg_3007_instances.clear_selection();
        bossmorpherhead_3487_instances.clear_selection();
        enemyrotorbladedeath_2140_instances.clear_selection();
        syntax_4280_instances.clear_selection();
        brevonhitbox_3797_instances.clear_selection();
        bossroboshrimpsegment_2679_instances.clear_selection();
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        enemyseeker2_2733_instances.clear_selection();
        bossholodragonhitspot2_3093_instances.clear_selection();
        bossholodragoneye2_3095_instances.clear_selection();
        parallaxufo_3312_instances.clear_selection();
        bossserphitbox_1882_instances.clear_selection();
        bosspantherhitbox_2049_instances.clear_selection();
        bossdail_3375_instances.clear_selection();
        gimmickspikechain1_3860_instances.clear_selection();
        enemyiris_1199_instances.clear_selection();
        enemysunflora_2983_instances.clear_selection();
        enemygansekijr_834_instances.clear_selection();
        enemybuoybuoy_2434_instances.clear_selection();
        enemymagmeon_2222_instances.clear_selection();
        enemyslime_759_instances.clear_selection();
        enemypounder_3435_instances.clear_selection();
        enemytotematic_3126_instances.clear_selection();
        bossholodragonclaw_3091_instances.clear_selection();
        enemytrafficle3_1774_instances.clear_selection();
        enemyextractorhead_1193_instances.clear_selection();
        minibosschomperhitbox_836_instances.clear_selection();
        enemyhoppermkii_2214_instances.clear_selection();
        enemywallstinger_3029_instances.clear_selection();
        bossgrappler_2331_instances.clear_selection();
        enemystinger_2913_instances.clear_selection();
        bosssnakehitbox_1017_instances.clear_selection();
        enemygatlinggun_3665_instances.clear_selection();
        enemyballoon_1962_instances.clear_selection();
        enemyrotorblade_2219_instances.clear_selection();
        enemymetalpup_3172_instances.clear_selection();
        enemytrafficle1_1772_instances.clear_selection();
        enemysharktorpedo_2439_instances.clear_selection();
        enemybubblorbiter_2459_instances.clear_selection();
        enemysentinel_1512_instances.clear_selection();
        minibossbulldozer_1734_instances.clear_selection();
        enemyfirefly_760_instances.clear_selection();
        enemythundercarrier_4270_instances.clear_selection();
        enemystingernest_2984_instances.clear_selection();
        enemyspaceorb_4349_instances.clear_selection();
        enemybladewormbody_4353_instances.clear_selection();
        brevonsuithead_3786_instances.clear_selection();
        minibossironworm_696_instances.clear_selection();
        objectpot_1201_instances.clear_selection();
        enemypelletizer_2319_instances.clear_selection();
        bossbwmasterbottomarm_4359_instances.clear_selection();
        bossgunshiphitbox_2551_instances.clear_selection();
        minibossbulldozerdoor_1733_instances.clear_selection();
        objecttarget_384_instances.clear_selection();
        hazardorbitbeambase_3648_instances.clear_selection();
        enemycacteon_1008_instances.clear_selection();
        enemysuperturretus_1843_instances.clear_selection();
        enemymallet_4050_instances.clear_selection();
        bossholodragonhitspot1_3092_instances.clear_selection();
        minibosstredd_1060_instances.clear_selection();
        bosssparky_3344_instances.clear_selection();
        bossmantalithhead_1613_instances.clear_selection();
        gimmickcannonbase_2212_instances.clear_selection();
        enemydragonfly_962_instances.clear_selection();
        enemyorb_4269_instances.clear_selection();
        bosslaseriris_3125_instances.clear_selection();
        enemypushuphitbox_2675_instances.clear_selection();
        enemytrafficle2_1773_instances.clear_selection();
        enemyorb2_4279_instances.clear_selection();
        bossrobosquid_2774_instances.clear_selection();
        minibosswretchnidweakspot_972_instances.clear_selection();
        minibossgolem_1268_instances.clear_selection();
        minibossbonegolem_1591_instances.clear_selection();
        bosssatellite_2266_instances.clear_selection();
        hazardspinmine_3343_instances.clear_selection();
        hazardgiantsword_3066_instances.clear_selection();
        enemyflarecannon_1835_instances.clear_selection();
        parallaxorb_3309_instances.clear_selection();
        bosskujackerhead_2126_instances.clear_selection();
        enemyseeker3_2732_instances.clear_selection();
        enemyufo_4273_instances.clear_selection();
        objectbluepot_1580_instances.clear_selection();
        bossholodragonhitspot3_3094_instances.clear_selection();
        enemyobelisk_3058_instances.clear_selection();
        bosssyntaxspider_2765_instances.clear_selection();
        enemyseeker_2670_instances.clear_selection();
        caravanengine_1411_instances.clear_selection();
        enemyroller_1958_instances.clear_selection();
        enemybullfrag_2433_instances.clear_selection();
        brevonmechweakspot_2578_instances.clear_selection();
        enemydnacannon_2279_instances.clear_selection();
        enemyplantturretus_2381_instances.clear_selection();
        enemylavasquid_2743_instances.clear_selection();
        enemyduster_1973_instances.clear_selection();
        hazardshuriken_3177_instances.clear_selection();
        bossmserphead_3600_instances.clear_selection();
        bossmantalithhitbox1_1618_instances.clear_selection();
        minibosschomperball_829_instances.clear_selection();
        enemyterreon_3008_instances.clear_selection();
        bossbwmaster_4360_instances.clear_selection();
        bosssnakebody_1013_instances.clear_selection();
        enemybikeninjamask_3194_instances.clear_selection();
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        bosscrystalbasherface_3215_instances.clear_selection();
        enemysweeper_4351_instances.clear_selection();
        bosschopper_2231_instances.clear_selection();
        bossspadehitbox_2247_instances.clear_selection();
        bossbwmastertoparm_4358_instances.clear_selection();
        gimmickboostblock_1762_instances.clear_selection();
        enemyaxleturret_2215_instances.clear_selection();
        enemybladeorbiter_3176_instances.clear_selection();
        enemychainlightning_3945_instances.clear_selection();
        enemybigasteroid_4350_instances.clear_selection();
        enemyshockpuppet_3173_instances.clear_selection();
        minibossganseki_1506_instances.clear_selection();
        enemytankbot_2843_instances.clear_selection();
        enemyslug_1198_instances.clear_selection();
        enemyspiderbeamer_3744_instances.clear_selection();
        enemyrocketpunchershield_3185_instances.clear_selection();
        minibossufo_1778_instances.clear_selection();
        bossneerahitbox_2481_instances.clear_selection();
        minibosssamu_1891_instances.clear_selection();
        shrine3_1406_instances.clear_selection();
        bosscancerforcehead_4287_instances.clear_selection();
        enemysaucer_2834_instances.clear_selection();
        enemyfirespitter_1401_instances.clear_selection();
        lamppostfront_1793_instances.clear_selection();
        enemydrone_2237_instances.clear_selection();
        enemysporepod_1023_instances.clear_selection();
        enemylavasquiddebris_2699_instances.clear_selection();
        bossclawhitbox_1404_instances.clear_selection();
        enemysaucerdebris_2783_instances.clear_selection();
        bossmantalithhitbox2_1619_instances.clear_selection();
        enemyterreonleftleg_3006_instances.clear_selection();
        chancecube_383_instances.clear_selection();
        objectwastebin_1963_instances.clear_selection();
        enemyturretus_956_instances.clear_selection();
        enemyhoppermissile_4052_instances.clear_selection();
        enemybeastiris_3369_instances.clear_selection();
        bosskujackertailtarget_2122_instances.clear_selection();
        enemyelitemask_2527_instances.clear_selection();
        bossmmillahead_3695_instances.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_20)) goto event_1612_39_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1612_39_end;
        FrameObject * single_instance_1612_39_0; single_instance_1612_39_0 = pick_random(qualifier_20);
        if (single_instance_1612_39_0 == NULL) goto event_1612_39_end;
        ((Active*)((Active*)single_instance_1612_39_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1612_39_0))->alterables->values.set(23, -6);
        ((Active*)((Active*)single_instance_1612_39_0))->alterables->values.set(24, 6);
        ((Active*)((Active*)single_instance_1612_39_0))->alterables->values.sub(0, 5);
        {
            ((Active*)single_instance_1612_39_0)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_1612_39_end: ;
}
void Frames::event_func_10072()
{
    // event 1614_39
    {
        if (!(group_main_engine_1)) goto event_1614_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1614_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1614_39_end: ;
}
void Frames::event_func_10073()
{
    // event 1615_39
    {
        if (!(group_main_engine_1)) goto event_1615_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1615_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(10)-1);
        }
    }
    event_1615_39_end: ;
}
void Frames::event_func_10074()
{
    // event 1616_39
    {
        if (!(group_main_engine_1)) goto event_1616_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1616_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1616_39_end: ;
}
void Frames::event_func_10075()
{
    // event 1617_39
    {
        if (!(group_main_engine_1)) goto event_1617_39_end;
        enemyplantturretushat_2382_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretushat_2382_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyplantturretus_2381_instances, it.current_index));
            if (parent == NULL) goto pos_end_1617_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1617_39_0: ;
        }
        for (ObjectIterator it(enemyplantturretushat_2382_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(enemyplantturretus_2381_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(enemyplantturretus_2381_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            enemyplantturretus_2381_instances.clear_selection();
            ObjectIterator other_it(enemyplantturretus_2381_instances);
            for (ObjectIterator it(enemyplantturretushat_2382_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1617_39_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1617_39_1_end: ;
        for (ObjectIterator it(enemyplantturretushat_2382_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyplantturretus_2381_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        enemyplantturretusstalk_2380_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretusstalk_2380_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyplantturretus_2381_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemyplantturretus_2381_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemyplantturretus_2381_instances, it.current_index, default_active_instance))->get_x());
        }
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_1617_39_end: ;
}
void Frames::event_func_10076()
{
    // event 1618_39
    {
        if (!(group_main_engine_1)) goto event_1618_39_end;
        enemyplantturretusstalk_2380_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretusstalk_2380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretusstalk_2380_instances.has_selection()) goto event_1618_39_end;
        for (ObjectIterator it(enemyplantturretusstalk_2380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1618_39_end: ;
}
void Frames::event_func_10077()
{
    // event 1619_39
    {
        if (!(group_main_engine_1)) goto event_1619_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1619_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1619_39_end: ;
}
void Frames::event_func_10078()
{
    // event 1620_39
    {
        if (!(group_main_engine_1)) goto event_1620_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1620_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1620_39_end: ;
}
void Frames::event_func_10079()
{
    // event 1621_39
    {
        if (!(group_main_engine_1)) goto event_1621_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1621_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
    }
    event_1621_39_end: ;
}
void Frames::event_func_10080()
{
    // event 1622_39
    {
        if (!(group_main_engine_1)) goto event_1622_39_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1622_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-100))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1622_39_end;
        FrameObject * single_instance_1622_39_0; single_instance_1622_39_0 = pick_random(enemyplantturretus_2381_instances);
        if (single_instance_1622_39_0 == NULL) goto event_1622_39_end;
        ((Active*)((Active*)single_instance_1622_39_0))->alterables->values.set(4, 1);
    }
    event_1622_39_end: ;
}
void Frames::event_func_10081()
{
    // event 1623_39
    {
        if (!(group_main_engine_1)) goto event_1623_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1623_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1623_39_end;
        FrameObject * single_instance_1623_39_0; single_instance_1623_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2338(parent->x + 0, parent->y + -6), parent->layer);
                if (single_instance_1623_39_0 == NULL)
                    single_instance_1623_39_0 = new_obj;
            }
        }
        if (single_instance_1623_39_0 == NULL) {
            single_instance_1623_39_0 = add_object(create_effectfallingleaf_2338(0, 0), 0);
            single_instance_1623_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1623_39_0))->set_x(((Active*)single_instance_1623_39_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1623_39_0))->set_angle(randrange_event(360), 0);
        ((Active*)single_instance_1623_39_0)->move_front(((Active*)get_single(enemyplantturretus_2381_instances)));
    }
    event_1623_39_end: ;
}
void Frames::event_func_10082()
{
    // event 1624_39
    {
        if (!(group_main_engine_1)) goto event_1624_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1624_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-2, 0));
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1624_39_end: ;
}
void Frames::event_func_10083()
{
    // event 1625_39
    {
        if (!(group_main_engine_1)) goto event_1625_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1625_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-2, 0));
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1625_39_end: ;
}
void Frames::event_func_10084()
{
    // event 1626_39
    {
        if (!(group_main_engine_1)) goto event_1626_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1626_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(4, 2);
        }
    }
    event_1626_39_end: ;
}
void Frames::event_func_10085()
{
    // event 1627_39
    {
        if (!(group_main_engine_1)) goto event_1627_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1627_39_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1627_39_0; single_instance_1627_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1627_39_0 == NULL)
                    single_instance_1627_39_0 = new_obj;
            }
        }
        if (single_instance_1627_39_0 == NULL) {
            single_instance_1627_39_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1627_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1627_39_0))->set_direction(((Active*)get_single(enemyplantturretus_2381_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 3);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(3)*-4);
        }
    }
    event_1627_39_end: ;
}
void Frames::event_func_10086()
{
    // event 1628_39
    {
        if (!(group_main_engine_1)) goto event_1628_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1628_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1628_39_end: ;
}
void Frames::event_func_10087()
{
    // event 1629_39
    {
        if (!(group_main_engine_1)) goto event_1629_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1629_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1629_39_end: ;
}
void Frames::event_func_10088()
{
    // event 1630_39
    {
        if (!(group_main_engine_1)) goto event_1630_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1630_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1630_39_end: ;
}
void Frames::event_func_10089()
{
    // event 1631_39
    {
        if (!(group_main_engine_1)) goto event_1631_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1631_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+2, 80));
        }
    }
    event_1631_39_end: ;
}
void Frames::event_func_10090()
{
    // event 1632_39
    {
        if (!(group_main_engine_1)) goto event_1632_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (80))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1632_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 60);
        }
    }
    event_1632_39_end: ;
}
void Frames::event_func_10091()
{
    // event 1633_39
    {
        if (!(group_main_engine_1)) goto event_1633_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1633_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, 6);
        }
    }
    event_1633_39_end: ;
}
void Frames::event_func_10092()
{
    // event 1634_39
    bool or_result_1634_39 = false;
    bool or_temp_result_1634_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1634_39_0_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1634_39_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyplantturretus_2381_instances, qualifier_7)) goto or_event_1634_39_0_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1634_39_0_end;
        or_result_1634_39 = true;
        or_temp_result_1634_39_0 = true;
    }
    or_event_1634_39_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyplantturretus_2381_instances.clear_saved_selection();
    if (or_temp_result_1634_39_0) {
        qualifier_7.save_selection();
        enemyplantturretus_2381_instances.save_selection();
    }
    // event 1634_39
    bool or_temp_result_1634_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1634_39_1_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1634_39_1_end;
        or_result_1634_39 = true;
        or_temp_result_1634_39_1 = true;
        or_event_1634_39_1_end: ;
        if (or_temp_result_1634_39_1) {
            enemyplantturretus_2381_instances.save_selection();
        }
        if (!or_result_1634_39) goto or_final_or_event_1634_39_1_end;
        enemyplantturretus_2381_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1634_39_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1634_39_0 || or_temp_result_1634_39_1) {
            enemyplantturretus_2381_instances.restore_selection();
        }
        FrameObject * single_instance_1634_39_0; single_instance_1634_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_39_0 == NULL)
                    single_instance_1634_39_0 = new_obj;
            }
        }
        if (single_instance_1634_39_0 == NULL) {
            single_instance_1634_39_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1634_39_0->destroy();
        }
        FrameObject * single_instance_1634_39_1; single_instance_1634_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_39_1 == NULL)
                    single_instance_1634_39_1 = new_obj;
            }
        }
        if (single_instance_1634_39_1 == NULL) {
            single_instance_1634_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1634_39_1->destroy();
        }
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyplantturretus_2381_instances(enemyplantturretus_2381_instances);
        // Problem objs: set([(2381, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2381, 2): 'extra_enemyplantturretus_2381_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (2381, 2): 'extra_enemyplantturretus_2381_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1634_39_1_end: ;
}
void Frames::event_func_10093()
{
    // event 1636_39
    {
        if (!(group_main_engine_1)) goto event_1636_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1636_39_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->set_x(-99);
        }
    }
    event_1636_39_end: ;
}
void Frames::event_func_10094()
{
    // event 1637_39
    {
        if (!(group_main_engine_1)) goto event_1637_39_end;
        enemyplantturretushat_2382_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretushat_2382_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!enemyplantturretushat_2382_instances.has_selection()) goto event_1637_39_end;
        for (ObjectIterator it(enemyplantturretushat_2382_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1637_39_end: ;
}
void Frames::event_func_10095()
{
    // event 1639_39
    {
        if (!(group_main_engine_1)) goto event_1639_39_end;
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (120))) { it.deselect(); continue; }
        }
        if (!effectfallingleaf_2338_instances.has_selection()) goto event_1639_39_end;
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1639_39_end: ;
}
void Frames::event_func_10096()
{
    // event 1644_39
    {
        if (!(group_main_engine_1)) goto event_1644_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1644_39_end;
        if (not_always_1644_39 > loop_count) {
            not_always_1644_39 = loop_count + 2;
            goto event_1644_39_end;
        }
        not_always_1644_39 = loop_count + 2;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1644_39_end: ;
}
void Frames::event_func_10097()
{
    // event 1645_39
    {
        if (!(group_main_engine_1)) goto event_1645_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1645_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1645_39_end: ;
}
void Frames::event_func_10098()
{
    // event 1646_39
    {
        if (!(group_main_engine_1)) goto event_1646_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1646_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1646_39_end: ;
}
void Frames::event_func_10099()
{
    // event 1647_39
    {
        if (!(group_main_engine_1)) goto event_1647_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1647_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1647_39_end: ;
}
void Frames::event_func_10100()
{
    // event 1648_39
    {
        if (!(group_main_engine_1)) goto event_1648_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1648_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1648_39_end: ;
}
void Frames::event_func_10101()
{
    // event 1649_39
    {
        if (!(group_main_engine_1)) goto event_1649_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1649_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1649_39_end: ;
}
void Frames::event_func_10102()
{
    // event 1650_39
    {
        if (!(group_main_engine_1)) goto event_1650_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1650_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1650_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1650_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_BUBBLEBEAM_275, -1, 1);
    }
    event_1650_39_end: ;
}
void Frames::event_func_10103()
{
    // event 1651_39
    {
        if (!(group_main_engine_1)) goto event_1651_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1651_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1651_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1651_39_0; single_instance_1651_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullfragbubble_2339(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1651_39_0 == NULL)
                    single_instance_1651_39_0 = new_obj;
            }
        }
        if (single_instance_1651_39_0 == NULL) {
            single_instance_1651_39_0 = add_object(create_enemybullfragbubble_2339(0, 0), 0);
            single_instance_1651_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1651_39_0))->alterables->values.set(2, ((Active*)get_single(enemybullfrag_2433_instances, default_active_instance))->alterables->values.get(3)*(3+((Active*)get_single(enemybullfrag_2433_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_1651_39_end: ;
}
void Frames::event_func_10104()
{
    // event 1652_39
    {
        if (!(group_main_engine_1)) goto event_1652_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (9))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1652_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -70);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1652_39_end: ;
}
void Frames::event_func_10105()
{
    // event 1653_39
    {
        if (!(group_main_engine_1)) goto event_1653_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1653_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    event_1653_39_end: ;
}
void Frames::event_func_10106()
{
    // event 1654_39
    {
        if (!(group_main_engine_1)) goto event_1654_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1654_39_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1654_39_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1654_39_0; single_instance_1654_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1654_39_0 == NULL)
                    single_instance_1654_39_0 = new_obj;
            }
        }
        if (single_instance_1654_39_0 == NULL) {
            single_instance_1654_39_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1654_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1654_39_0))->set_x(((Active*)single_instance_1654_39_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1654_39_0))->set_y(((Active*)single_instance_1654_39_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
    }
    event_1654_39_end: ;
}
void Frames::event_func_10107()
{
    // event 1655_39
    {
        if (!(group_main_engine_1)) goto event_1655_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1655_39_end;
        FrameObject * single_instance_1655_39_0; single_instance_1655_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_39_0 == NULL)
                    single_instance_1655_39_0 = new_obj;
            }
        }
        if (single_instance_1655_39_0 == NULL) {
            single_instance_1655_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1655_39_0->destroy();
        }
        FrameObject * single_instance_1655_39_1; single_instance_1655_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_39_1 == NULL)
                    single_instance_1655_39_1 = new_obj;
            }
        }
        if (single_instance_1655_39_1 == NULL) {
            single_instance_1655_39_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1655_39_1->destroy();
        }
        ((Active*)((Active*)single_instance_1655_39_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
        {
            if (loops == NULL) goto dynamic_1655_39_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1655_39_2_end;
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
        dynamic_1655_39_2_end: ;
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
    }
    event_1655_39_end: ;
}
void Frames::event_func_10108()
{
    // event 1657_39
    {
        if (!(group_main_engine_1)) goto event_1657_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1657_39_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1657_39_end: ;
}
void Frames::event_func_10109()
{
    // event 1658_39
    bool or_result_1658_39 = false;
    bool or_temp_result_1658_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1658_39_0_end;
        enemybullfragmask_2435_instances.clear_selection();
        for (ObjectIterator it(enemybullfragmask_2435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemybullfragmask_2435_instances.has_selection()) goto or_event_1658_39_0_end;
        enemybullfrag_2433_instances.clear_selection();
        if (!check_overlap(enemybullfragmask_2435_instances, enemybullfrag_2433_instances)) goto or_event_1658_39_0_end;
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto or_event_1658_39_0_end;
        or_result_1658_39 = true;
        or_temp_result_1658_39_0 = true;
    }
    or_event_1658_39_0_end: ;
    enemybullfrag_2433_instances.clear_saved_selection();
    enemybullfragmask_2435_instances.clear_saved_selection();
    if (or_temp_result_1658_39_0) {
        enemybullfrag_2433_instances.save_selection();
        enemybullfragmask_2435_instances.save_selection();
    }
    // event 1658_39
    bool or_temp_result_1658_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1658_39_1_end;
        enemybullfragmask_2435_instances.clear_selection();
        for (ObjectIterator it(enemybullfragmask_2435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemybullfragmask_2435_instances.has_selection()) goto or_event_1658_39_1_end;
        if (!check_not_overlap(enemybullfragmask_2435_instances, enemybullfrag_2433_instances)) goto or_event_1658_39_1_end;
        or_result_1658_39 = true;
        or_temp_result_1658_39_1 = true;
        or_event_1658_39_1_end: ;
        if (or_temp_result_1658_39_1) {
            enemybullfragmask_2435_instances.save_selection();
        }
        if (!or_result_1658_39) goto or_final_or_event_1658_39_1_end;
        enemybullfragmask_2435_instances.empty_selection();
        enemybullfrag_2433_instances.empty_selection();
        if (or_temp_result_1658_39_0) {
            enemybullfrag_2433_instances.restore_selection();
        }
        if (or_temp_result_1658_39_0 || or_temp_result_1658_39_1) {
            enemybullfragmask_2435_instances.restore_selection();
        }
        for (ObjectIterator it(enemybullfragmask_2435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1658_39_1_end: ;
}
void Frames::event_func_10110()
{
    // event 1659_39
    {
        if (!(group_main_engine_1)) goto event_1659_39_end;
        enemybullfragbubble_2339_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2339_instances.has_selection()) goto event_1659_39_end;
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1659_39_end: ;
}
void Frames::event_func_10111()
{
    // event 1660_39
    {
        if (!(group_main_engine_1)) goto event_1660_39_end;
        enemybullfragbubble_2339_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2339_instances.has_selection()) goto event_1660_39_end;
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.12, -15));
        }
    }
    event_1660_39_end: ;
}
void Frames::event_func_10112()
{
    // event 1661_39
    {
        if (!(group_main_engine_1)) goto event_1661_39_end;
        enemybullfragbubble_2339_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2339_instances.has_selection()) goto event_1661_39_end;
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, 0));
        }
    }
    event_1661_39_end: ;
}
void Frames::event_func_10113()
{
    // event 1662_39
    {
        if (!(group_main_engine_1)) goto event_1662_39_end;
        enemybullfragbubble_2339_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2339_instances.has_selection()) goto event_1662_39_end;
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 0));
        }
    }
    event_1662_39_end: ;
}
void Frames::event_func_10114()
{
    // event 1663_39
    {
        if (!(group_main_engine_1)) goto event_1663_39_end;
        enemybullfragbubble_2339_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2339_instances.has_selection()) goto event_1663_39_end;
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
        FrameObject * single_instance_1663_39_0; single_instance_1663_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfragbubble_2339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_39_0 == NULL)
                    single_instance_1663_39_0 = new_obj;
            }
        }
        if (single_instance_1663_39_0 == NULL) {
            single_instance_1663_39_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1663_39_0->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1663_39_end: ;
}
void Frames::event_func_10115()
{
    // event 1666_39
    {
        if (!(group_main_engine_1)) goto event_1666_39_end;
        enemybullfragbubble_2339_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2339_instances.has_selection()) goto event_1666_39_end;
        qualifier_20.clear_selection();
        if (!check_overlap(enemybullfragbubble_2339_instances, qualifier_20)) goto event_1666_39_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1666_39_end;
        FrameObject * single_instance_1666_39_0; single_instance_1666_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfragbubble_2339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1666_39_0 == NULL)
                    single_instance_1666_39_0 = new_obj;
            }
        }
        if (single_instance_1666_39_0 == NULL) {
            single_instance_1666_39_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1666_39_0->destroy();
        }
        for (ObjectIterator it(enemybullfragbubble_2339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(enemybullfragbubble_2339_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(enemybullfragbubble_2339_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
    }
    event_1666_39_end: ;
}
