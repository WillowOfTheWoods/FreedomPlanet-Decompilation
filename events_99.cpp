#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8189()
{
    // event 1866_32
    {
        if (!(group_main_engine_1)) goto event_1866_32_end;
        if (!(((Active*)get_instance(discolight_1959_instances))->alterables->flags.is_on(1))) goto event_1866_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) > (0))) goto event_1866_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) < (64))) goto event_1866_32_end;
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(discolight_1959_instances))->blend_color.set_alpha_coefficient(255-((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)*4);
    }
    event_1866_32_end: ;
}
void Frames::event_func_8190()
{
    // event 1867_32
    {
        if (!(group_main_engine_1)) goto event_1867_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) > (0))) goto event_1867_32_end;
        FrameObject * single_instance_1867_32_0; single_instance_1867_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(discolight_1959_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1867_32_0 == NULL)
                    single_instance_1867_32_0 = new_obj;
            }
        }
        if (single_instance_1867_32_0 == NULL) {
            single_instance_1867_32_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1867_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1867_32_0))->set_x(((Active*)single_instance_1867_32_0)->get_x()+randrange_event(global_values->get(16)));
        ((Active*)((Active*)single_instance_1867_32_0))->set_y(((Active*)single_instance_1867_32_0)->get_y()+randrange_event(global_values->get(17)));
        ((Active*)((Active*)single_instance_1867_32_0))->alterables->values.set(0, randrange_event(5));
        ((Active*)((Active*)single_instance_1867_32_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1867_32_0))->restore_frame();
    }
    event_1867_32_end: ;
}
void Frames::event_func_8191()
{
    // event 1868_32
    {
        if (!(group_main_engine_1)) goto event_1868_32_end;
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!ringsparkle_193_instances.has_selection()) goto event_1868_32_end;
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(0)*0.5);
        }
    }
    event_1868_32_end: ;
}
void Frames::event_func_8192()
{
    // event 1869_32
    {
        if (!(group_main_engine_1)) goto event_1869_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) >= (64))) goto event_1869_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_1869_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1869_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1869_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1869_32_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(40)) goto event_1869_32_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) > (10))) goto event_1869_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1869_32_end: ;
}
void Frames::event_func_8193()
{
    // event 1870_32
    {
        if (!(group_main_engine_1)) goto event_1870_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) >= (64))) goto event_1870_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_1870_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1870_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1870_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1870_32_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1870_32_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) > (10))) goto event_1870_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1870_32_end: ;
}
void Frames::event_func_8194()
{
    // event 1871_32
    {
        if (!(group_main_engine_1)) goto event_1871_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) >= (64))) goto event_1871_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_1871_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1871_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1871_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1871_32_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1871_32_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) > (10))) goto event_1871_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1871_32_end: ;
}
void Frames::event_func_8195()
{
    // event 1872_32
    {
        if (!(group_main_engine_1)) goto event_1872_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (50))) goto event_1872_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) != (0))) goto event_1872_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_1872_32_end: ;
}
void Frames::event_func_8196()
{
    // event 1873_32
    {
        if (!(group_main_engine_1)) goto event_1873_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (50))) goto event_1873_32_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_1873_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_1873_32_end: ;
}
void Frames::event_func_8197()
{
    // event 1875_32
    {
        if (!(group_main_engine_1)) goto event_1875_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(4)) == (1))) goto event_1875_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->set_direction(1);
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(2, -1);
    }
    event_1875_32_end: ;
}
void Frames::event_func_8198()
{
    // event 1876_32
    {
        if (!(group_main_engine_1)) goto event_1876_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(4)) == (2))) goto event_1876_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->set_direction(0);
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(3, 1);
    }
    event_1876_32_end: ;
}
void Frames::event_func_8199()
{
    // event 1878_32
    {
        if (!(group_main_engine_1)) goto event_1878_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) >= (64))) goto event_1878_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (50))) goto event_1878_32_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 20)) == (0))) goto event_1878_32_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 20);
    }
    event_1878_32_end: ;
}
void Frames::event_func_8200()
{
    // event 2082_32
    {
        if (!(group_pause_1)) goto event_2082_32_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2082_32_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2082_32_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2082_32_end;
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
            ((Active*)*it)->get_movement()->start();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectparasol_1974_instances.clear_selection();
        for (ObjectIterator it(objectparasol_1974_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball_1970_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_1970_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball2_1971_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_1971_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        arrowlight_1911_instances.clear_selection();
        for (ObjectIterator it(arrowlight_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2082_32_end: ;
}
void Frames::event_func_8201()
{
    // event 2084_32
    bool or_result_2084_32 = false;
    bool or_temp_result_2084_32_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2084_32_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2084_32_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2084_32_0_end;
        or_result_2084_32 = true;
        or_temp_result_2084_32_0 = true;
    }
    or_event_2084_32_0_end: ;
    // event 2084_32
    bool or_temp_result_2084_32_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2084_32_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2084_32_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2084_32_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2084_32_1_end;
        or_result_2084_32 = true;
        or_temp_result_2084_32_1 = true;
        or_event_2084_32_1_end: ;
        if (!or_result_2084_32) goto or_final_or_event_2084_32_1_end;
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
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectparasol_1974_instances.clear_selection();
        for (ObjectIterator it(objectparasol_1974_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        objectdiscoball_1970_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_1970_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectdiscoball2_1971_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_1971_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        arrowlight_1911_instances.clear_selection();
        for (ObjectIterator it(arrowlight_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2084_32_1_end: ;
}
void Frames::event_func_8202()
{
    // event 2093_32
    {
        if (!(group_pause_1)) goto event_2093_32_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2093_32_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2093_32_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2093_32_end;
        if (!((global_values->get(1)) == (5))) goto event_2093_32_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_32();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2093_32_end: ;
}
void Frames::handle_frame_33_events()
{
    test_collisions_32();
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
    event_func_7201();
    event_func_7204();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_7997();
    event_func_7998();
    event_func_7999();
    event_func_8000();
    event_func_8001();
    event_func_8002();
    event_func_8003();
    event_func_8004();
    event_func_8005();
    event_func_8006();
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
    event_func_8007();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_5850();
    event_func_5851();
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
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_3099();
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
    event_func_4101();
    event_func_4102();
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
    event_func_4108();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_8008();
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
    event_func_8009();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_8010();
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
    event_func_8011();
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
    event_func_8012();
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
    event_func_6372();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_6373();
    event_func_2227();
    event_func_2228();
    event_func_4946();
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
    event_func_3170();
    event_func_3171();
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
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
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
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_4954();
    event_func_8013();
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
    event_func_4123();
    event_func_4124();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_8014();
    event_func_8015();
    event_func_8016();
    event_func_8017();
    event_func_8018();
    event_func_8019();
    event_func_8020();
    event_func_8021();
    event_func_8022();
    event_func_8023();
    event_func_8024();
    event_func_8025();
    event_func_8026();
    event_func_8027();
    event_func_8028();
    event_func_8029();
    event_func_8030();
    event_func_8031();
    event_func_8032();
    event_func_8033();
    event_func_8034();
    event_func_8035();
    event_func_8036();
    event_func_8037();
    event_func_8038();
    event_func_8039();
    event_func_8040();
    event_func_8041();
    event_func_8042();
    event_func_4541();
    event_func_5653();
    event_func_8043();
    event_func_8044();
    event_func_8045();
    event_func_8046();
    event_func_8047();
    event_func_7455();
    event_func_8048();
    event_func_7116();
    event_func_8049();
    event_func_8050();
    event_func_8051();
    event_func_8052();
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_8053();
    event_func_8054();
    event_func_8055();
    event_func_8056();
    event_func_8057();
    event_func_8058();
    event_func_8059();
    event_func_8060();
    event_func_8061();
    event_func_8062();
    event_func_8063();
    event_func_8064();
    event_func_8065();
    event_func_8066();
    event_func_8067();
    event_func_8068();
    event_func_8069();
    event_func_5839();
    event_func_8070();
    event_func_5841();
    event_func_7560();
    event_func_7576();
    event_func_7577();
    event_func_7578();
    event_func_7579();
    event_func_7580();
    event_func_7581();
    event_func_7582();
    event_func_7583();
    event_func_7584();
    event_func_7585();
    event_func_7586();
    event_func_7587();
    event_func_7588();
    event_func_7589();
    event_func_7590();
    event_func_7591();
    event_func_7592();
    event_func_7593();
    event_func_7594();
    event_func_7595();
    event_func_7596();
    event_func_7597();
    event_func_8071();
    event_func_8072();
    event_func_8073();
    event_func_8074();
    event_func_8075();
    event_func_8076();
    event_func_8077();
    event_func_8078();
    event_func_8079();
    event_func_8080();
    event_func_8081();
    event_func_8082();
    event_func_8083();
    event_func_8084();
    event_func_8085();
    event_func_8086();
    event_func_8087();
    event_func_8088();
    event_func_8089();
    event_func_8090();
    event_func_8091();
    event_func_8092();
    event_func_8093();
    event_func_8094();
    event_func_8095();
    event_func_8096();
    event_func_8097();
    event_func_8098();
    event_func_8099();
    event_func_8100();
    event_func_8101();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_8102();
    event_func_8103();
    event_func_8104();
    event_func_8105();
    event_func_8106();
    event_func_8107();
    event_func_8108();
    event_func_8109();
    event_func_7200();
    event_func_7202();
    event_func_7203();
    event_func_7205();
    event_func_8110();
    event_func_8111();
    event_func_8112();
    event_func_8113();
    event_func_8114();
    event_func_8115();
    event_func_8116();
    event_func_8117();
    event_func_8118();
    event_func_8119();
    event_func_8120();
    event_func_8121();
    event_func_7218();
    event_func_7219();
    event_func_8122();
    event_func_7221();
    event_func_8123();
    event_func_8124();
    event_func_8125();
    event_func_8126();
    event_func_8127();
    event_func_8128();
    event_func_8129();
    event_func_8130();
    event_func_8131();
    event_func_8132();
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
    event_func_8145();
    event_func_8146();
    event_func_8147();
    event_func_8148();
    event_func_8149();
    event_func_8149();
    event_func_8150();
    event_func_8151();
    event_func_8152();
    event_func_8153();
    event_func_8154();
    event_func_8155();
    event_func_8156();
    event_func_8157();
    event_func_8158();
    event_func_8159();
    event_func_8160();
    event_func_8161();
    event_func_8162();
    event_func_8163();
    event_func_7458();
    event_func_7459();
    event_func_7460();
    event_func_7461();
    event_func_7462();
    event_func_7463();
    event_func_7464();
    event_func_7465();
    event_func_8164();
    event_func_7467();
    event_func_7468();
    event_func_7469();
    event_func_7470();
    event_func_7471();
    event_func_7472();
    event_func_7473();
    event_func_7474();
    event_func_7475();
    event_func_7476();
    event_func_7477();
    event_func_7478();
    event_func_7479();
    event_func_7480();
    event_func_7481();
    event_func_7482();
    event_func_7483();
    event_func_7484();
    event_func_7485();
    event_func_7486();
    event_func_7487();
    event_func_7488();
    event_func_7489();
    event_func_7490();
    event_func_7491();
    event_func_7492();
    event_func_7493();
    event_func_8165();
    event_func_7495();
    event_func_8166();
    event_func_8167();
    event_func_8168();
    event_func_8169();
    event_func_8170();
    event_func_8171();
    event_func_8172();
    event_func_8173();
    event_func_8174();
    event_func_8175();
    event_func_8176();
    event_func_8177();
    event_func_8178();
    event_func_8179();
    event_func_8180();
    event_func_8181();
    event_func_6150();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_3338();
    event_func_8182();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_8183();
    event_func_8184();
    event_func_8185();
    event_func_8186();
    event_func_8187();
    event_func_8188();
    event_func_8189();
    event_func_8190();
    event_func_8191();
    event_func_8192();
    event_func_8193();
    event_func_8194();
    event_func_8195();
    event_func_8196();
    event_func_8197();
    event_func_8198();
    event_func_8199();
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
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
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
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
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
    event_func_8200();
    event_func_8201();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_8202();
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
void Frames::handle_frame_33_pre_events()
{
    event_func_2962();
}
void Frames::event_func_8203()
{
    // event 13_32
    {
        if (!(group_main_engine_1)) goto event_13_32_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 37);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 15);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_13_32_end: ;
}
void Frames::event_func_8204()
{
    // event 30_32
    {
        if (!(group_main_engine_1)) goto event_30_32_end;
        ((SystemBox*)get_instance(levelparallaxpiece0m_1896_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0m_1896_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.72);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.72);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.7);
    }
    event_30_32_end: ;
}
void Frames::event_func_8205()
{
    // event 1558_32
    {
        if (!(group_main_engine_1)) goto event_1558_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
        }
    }
    event_1558_32_end: ;
}
void Frames::event_func_8206()
{
    // event 1604_32
    {
        if (!(group_main_engine_1)) goto event_1604_32_end;
        enemyballoon_1962_instances.clear_selection();
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1604_32_end: ;
}
void Frames::event_func_8207()
{
    // event 1616_32
    {
        if (!(group_main_engine_1)) goto event_1616_32_end;
        platformstilt1_1907_instances.clear_selection();
        for (ObjectIterator it(platformstilt1_1907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
        }
        platformstilt2_1908_instances.clear_selection();
        for (ObjectIterator it(platformstilt2_1908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
        }
    }
    event_1616_32_end: ;
}
void Frames::event_func_8208()
{
    // event 1677_32
    {
        if (!(group_main_engine_1)) goto event_1677_32_end;
        keyboard_1955_instances.clear_selection();
        spread_value(keyboard_1955_instances, 0, 0);
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%8);
        }
    }
    event_1677_32_end: ;
}
void Frames::event_func_8209()
{
    // event 1739_32
    {
        if (!(group_main_engine_1)) goto event_1739_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
        spread_value(enemyroller_1958_instances, 10, 0);
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, (((Active*)*it)->alterables->values.get(10)%MathHelper()%3)*10-10);
        }
    }
    event_1739_32_end: ;
}
void Frames::event_func_8210()
{
    // event 1765_32
    {
        if (!(group_main_engine_1)) goto event_1765_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1765_32_end: ;
}
void Frames::event_func_8211()
{
    // event 1827_32
    {
        if (!(group_main_engine_1)) goto event_1827_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1827_32_end: ;
}
void Frames::event_func_8212()
{
    // event 1850_32
    {
        if (!(group_main_engine_1)) goto event_1850_32_end;
        if (!((global_values->get(4)) >= (-1))) goto event_1850_32_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1850_32_end: ;
}
void Frames::event_func_8213()
{
    // event 1860_32
    {
        if (!(group_main_engine_1)) goto event_1860_32_end;
        ((Active*)get_instance(discolight_1959_instances))->set_x_scale(global_values->get(16));
        ((Active*)get_instance(discolight_1959_instances))->set_y_scale(global_values->get(17));
        ((Active*)get_instance(discolight_1959_instances))->move_back();
    }
    event_1860_32_end: ;
}
void Frames::on_frame_33_start_events()
{
    event_func_5814();
    event_func_4522();
    event_func_8203();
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
    event_func_8204();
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
    event_func_3612();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_8205();
    event_func_7394();
    event_func_8206();
    event_func_8207();
    event_func_6324();
    event_func_8208();
    event_func_8209();
    event_func_8210();
    event_func_7521();
    event_func_7522();
    event_func_8211();
    event_func_2998();
    event_func_8212();
    event_func_8213();
    event_func_7399();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_7523();
    event_func_5120();
    event_func_4535();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_33_init()
{
    index = 32;
    width = 11624;
    height = 1280;
    virtual_width = 11624;
    virtual_height = 1280;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_33_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &escalatorleft_1966_instances, &levelwaterplatform_1969_instances, &levelmovingplatform1_1980_instances, &escalatorright_1981_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_8.set(18, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &hazardspikesup_577_instances, &escalatorleft_1966_instances, &levelwaterplatform_1969_instances, &turningspring_1975_instances, &levelmovingplatform1_1980_instances, &escalatorright_1981_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_9.set(42, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&lamppostfront_1793_instances, &enemycoilhead_1797_instances, &enemyflarecannon_1835_instances, &enemysuperturretus_1843_instances, &enemyroller_1958_instances, &enemyballoon_1962_instances, &objectwastebin_1963_instances, &enemyduster_1973_instances, &enemyghettoshell_1986_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0m_1896_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmicklanternbridge1_1742_instances, &gimmicklanternbridge2_1743_instances, &gimmicklanternbridge3_1744_instances, &gimmicklanternbridge4_1745_instances, &gimmicklanternbridge5_1746_instances, &gimmicklanternbridge6_1747_instances, &gimmicklanternbridge7_1748_instances, &gimmicklanternbridge8_1749_instances, &layer0loop2_1758_instances, &layer1loop2_1759_instances, &hazardspikesup_577_instances, &gimmickteetertotter_1842_instances, &layer0loop3_1872_instances, &keyboard_1955_instances, &layer0loop4_1960_instances, &layer0loop5_1961_instances, &turningspring_1975_instances, &layer0loop6_1984_instances, NULL};
    qualifier_7.set(43, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidleswitch_1273_instances, &gimmickhangingmovingsensor_1977_instances, &gimmickhangingidleballoon_1988_instances, NULL};
    qualifier_23.set(3, &qualifier_23_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, &restroommen_1956_instances, &restroomwomen_1957_instances, NULL};
    qualifier_22.set(3, &qualifier_22_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmicklanternbridge1_1742_instances, &gimmicklanternbridge2_1743_instances, &layer0loop2_1758_instances, &layer0loop3_1872_instances, &layer0loop4_1960_instances, &layer0loop5_1961_instances, &layer0loop6_1984_instances, NULL};
    qualifier_10.set(10, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &layer1loop2_1759_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &levelmovingplatform1_1980_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_13.set(7, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0m_1896(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_1897(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_1898(0, 312), 0);
    add_background_object(create_mosaicwall1_1901(5936, 800), 2);
    add_background_object(create_mosaicwall1_1901(5808, 800), 2);
    add_background_object(create_mosaicwall1_1901(3680, 624), 2);
    add_background_object(create_mosaicwall1_1901(800, 1088), 2);
    add_background_object(create_mosaicwall1_1901(928, 1088), 2);
    add_background_object(create_mosaicwall1_1901(1056, 1088), 2);
    add_background_object(create_mosaicwall1_1901(1184, 1088), 2);
    add_background_object(create_mosaicwall2_1902(848, 1088), 2);
    add_background_object(create_mosaicwall2_1902(1248, 1088), 2);
    add_background_object(create_mosaicwall1_1901(3552, 624), 2);
    add_background_object(create_mosaicwall2_1902(3568, 624), 2);
    add_background_object(create_mosaicwall2_1902(3776, 624), 2);
    add_background_object(create_ferriswheelbase2_1659(1600, 672), 2);
    add_background_object(create_ferriswheelbase2_1659(1600, 736), 2);
    add_background_object(create_ferriswheelbase2_1659(1600, 800), 2);
    add_background_object(create_mallscalecolumn1_1903(768, 1216), 2);
    add_background_object(create_mallscalecolumn2_1904(768, 1104), 2);
    add_background_object(create_mallscalecolumn1_1903(768, 1184), 2);
    add_background_object(create_mallscalecolumn1_1903(768, 1152), 2);
    add_background_object(create_mallscalecolumn1_1903(768, 1120), 2);
    add_background_object(create_mallscalecolumn1_1903(1264, 1216), 2);
    add_background_object(create_mallscalecolumn2_1904(1264, 1104), 2);
    add_background_object(create_mallscalecolumn1_1903(1264, 1184), 2);
    add_background_object(create_mallscalecolumn1_1903(1264, 1152), 2);
    add_background_object(create_mallscalecolumn1_1903(1264, 1120), 2);
    add_background_object(create_mosaicwall2_1902(5824, 800), 2);
    add_background_object(create_mosaicwall2_1902(6032, 800), 2);
    add_background_object(create_mallfloor3_1905(2048, 1056), 2);
    add_background_object(create_mallfloor3_1905(2176, 1056), 2);
    add_background_object(create_mallfloor1_1906(4848, 1176), 2);
    add_background_object(create_mallfloor1_1906(4976, 1176), 2);
    add_background_object(create_mallfloor1_1906(5104, 1176), 2);
    add_background_object(create_mosaicwall1_1901(6704, 336), 2);
    add_background_object(create_mosaicwall1_1901(6832, 336), 2);
    add_background_object(create_mosaicwall1_1901(6960, 336), 2);
    add_background_object(create_mosaicwall1_1901(7088, 336), 2);
    add_object(create_gimmickhangingswitch_1857(3887, 336), 2);
    add_object(create_gachaponwheel_1858(3808, 415), 2);
    add_object(create_platformstilt1_1907(4472, 1240), 2);
    add_object(create_platformstilt1_1907(4600, 1240), 2);
    add_object(create_platformstilt1_1907(4728, 1240), 2);
    add_object(create_platformstilt2_1908(4583, 1240), 2);
    add_object(create_platformstilt2_1908(4711, 1240), 2);
    add_object(create_platformstilt2_1908(4839, 1240), 2);
    add_object(create_platformstilt3_1909(4583, 1256), 2);
    add_object(create_platformstilt3_1909(4711, 1256), 2);
    add_object(create_platformstilt3_1909(4839, 1256), 2);
    add_object(create_platformstilt4_1910(4472, 1272), 2);
    add_object(create_platformstilt4_1910(4600, 1272), 2);
    add_object(create_platformstilt4_1910(4728, 1272), 2);
    add_object(create_platformstilt1_1907(5240, 1240), 2);
    add_object(create_platformstilt2_1908(5351, 1240), 2);
    add_object(create_platformstilt3_1909(5351, 1256), 2);
    add_object(create_platformstilt4_1910(5240, 1272), 2);
    add_object(create_objectcrystal_296(5333, 906), 2);
    add_object(create_objectcrystal_296(5381, 890), 2);
    add_object(create_objectcrystal_296(5429, 874), 2);
    add_object(create_paperlantern_546(3280, 632), 2);
    add_object(create_paperlantern_546(3344, 632), 2);
    add_object(create_arrowlight_1911(1600, 792), 2);
    add_object(create_arrowlight_1911(792, 1120), 2);
    add_object(create_arrowlight_1911(792, 1184), 2);
    add_object(create_arrowlight_1911(1288, 1120), 2);
    add_object(create_arrowlight_1911(1288, 1184), 2);
    add_object(create_platformstilt1_1907(5624, 952), 2);
    add_object(create_platformstilt2_1908(5735, 952), 2);
    add_object(create_platformstilt3_1909(5735, 968), 2);
    add_object(create_platformstilt4_1910(5624, 984), 2);
    add_object(create_gimmickhangingswitch_1857(6015, 848), 2);
    add_object(create_gachaponwheel_1858(5936, 927), 2);
    add_object(create_gimmickhangingswitch_1857(7143, 384), 2);
    add_object(create_gachaponwheel_1858(7064, 463), 2);
    add_object(create_gimmickhangingswitch_1857(6935, 384), 2);
    add_object(create_gachaponwheel_1858(6856, 463), 2);
    add_background_object(create_mallfloor4_1912(1343, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 1056), 3);
    add_background_object(create_floor19_1712(10448, 1024), 3);
    add_background_object(create_mosaicwall1_1901(6528, 384), 3);
    add_background_object(create_mosaicwall2_1902(6624, 384), 3);
    add_background_object(create_fnstonetreebase_1913(104, 656), 3);
    add_background_object(create_birchtree_1861(88, 528), 3);
    add_background_object(create_mosaicwall1_1901(11296, 896), 3);
    add_background_object(create_mosaicwall1_1901(11424, 896), 3);
    add_background_object(create_mosaicwall2_1902(11472, 896), 3);
    add_background_object(create_mosaicwall2_1902(11296, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(10976, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(10976, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(10976, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(10976, 448), 3);
    add_background_object(create_fngianttv_1914(11024, 480), 3);
    add_background_object(create_floor31_1723(9160, 1160), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 672), 3);
    add_background_object(create_fnlullaby_1915(11232, 936), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 704), 3);
    add_background_object(create_mallscalecolumn2_1904(11224, 624), 3);
    add_background_object(create_ferriswheelbase2_1659(5920, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 992), 3);
    add_background_object(create_floor31_1723(10056, 1158), 3);
    add_background_object(create_floor30_1722(9736, 1152), 3);
    add_background_object(create_floor26_1668(9160, 936), 3);
    add_background_object(create_mosaicwall1_1901(6400, 384), 3);
    add_background_object(create_labstarposter_1916(6576, 393), 3);
    add_background_object(create_mosaicwall2_1902(6424, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 416), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(6280, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(6280, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(6280, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(6280, 416), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 32), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 0), 3);
    add_background_object(create_ferriswheelbase2_1659(9120, 640), 3);
    add_background_object(create_ferriswheelbase2_1659(8352, 592), 3);
    add_background_object(create_ferriswheelbase2_1659(9120, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 704), 3);
    add_background_object(create_ferriswheelbase2_1659(8216, 832), 3);
    add_background_object(create_mosaicwall1_1901(8176, 896), 3);
    add_background_object(create_mosaicwall2_1902(8272, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 736), 3);
    add_background_object(create_mosaicwall1_1901(5872, 1040), 3);
    add_background_object(create_mosaicwall2_1902(5872, 1040), 3);
    add_background_object(create_mosaicwall1_1901(7664, 896), 3);
    add_background_object(create_mosaicwall2_1902(7680, 896), 3);
    add_background_object(create_mosaicwall2_1902(7776, 896), 3);
    add_background_object(create_mosaicwall1_1901(7792, 896), 3);
    add_background_object(create_mosaicwall1_1901(7616, 704), 3);
    add_background_object(create_mosaicwall1_1901(7744, 704), 3);
    add_background_object(create_mosaicwall1_1901(7872, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 800), 3);
    add_background_object(create_mosaicwall1_1901(7408, 896), 3);
    add_background_object(create_mosaicwall1_1901(7536, 896), 3);
    add_background_object(create_mosaicwall1_1901(7104, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 800), 3);
    add_background_object(create_ferriswheelbase2_1659(5536, 656), 3);
    add_background_object(create_ferriswheelbase2_1659(5536, 528), 3);
    add_background_object(create_ferriswheelbase2_1659(5536, 464), 3);
    add_background_object(create_hamstertunnel9_1917(4912, 920), 3);
    add_background_object(create_hamstertunnel9_1917(4976, 920), 3);
    add_background_object(create_mallscalecolumn2_1904(7072, 912), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 928), 3);
    add_background_object(create_hamstertunnel9_1917(6064, 1096), 3);
    add_background_object(create_hamstertunnel9_1917(6000, 1096), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 752), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 720), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 656), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 624), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 592), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 560), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 528), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 496), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 464), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 432), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 400), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 368), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(4112, 304), 3);
    add_background_object(create_ferriswheelbase2_1659(1040, 872), 3);
    add_background_object(create_ferriswheelbase2_1659(1136, 872), 3);
    add_background_object(create_ferriswheelbase2_1659(1040, 936), 3);
    add_background_object(create_ferriswheelbase2_1659(1136, 936), 3);
    add_background_object(create_ferriswheelbase2_1659(1040, 1000), 3);
    add_background_object(create_ferriswheelbase2_1659(1136, 1000), 3);
    add_background_object(create_hamstertunnel10_1918(5024, 896), 3);
    add_background_object(create_mallfloor7_1919(2816, 1048), 3);
    add_background_object(create_mallfloor7_1919(2944, 1048), 3);
    add_background_object(create_mallfloor7_1919(3072, 1048), 3);
    add_background_object(create_mallfloor1_1906(3200, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(1592, 1072), 3);
    add_background_object(create_mallscalecolumn1_1903(1592, 1040), 3);
    add_background_object(create_mallscalecolumn1_1903(1592, 1008), 3);
    add_background_object(create_mallscalecolumn1_1903(1592, 976), 3);
    add_background_object(create_mallscalecolumn2_1904(1592, 960), 3);
    add_background_object(create_mosaicwall1_1901(2176, 896), 3);
    add_background_object(create_mosaicwall1_1901(2048, 896), 3);
    add_background_object(create_mosaicwall2_1902(2272, 896), 3);
    add_background_object(create_mosaicwall2_1902(2048, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(1536, 1216), 3);
    add_background_object(create_mallscalecolumn1_1903(1536, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 832), 3);
    add_background_object(create_mallscalecolumn2_1904(3792, 832), 3);
    add_background_object(create_fnlullaby_1915(2016, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 1216), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 1024), 3);
    add_background_object(create_hamstertunnel8_1920(5048, 848), 3);
    add_background_object(create_hamstertunnel8_1920(5048, 784), 3);
    add_background_object(create_mosaicwall1_1901(5040, 1016), 3);
    add_background_object(create_mosaicwall1_1901(4912, 1016), 3);
    add_background_object(create_mosaicwall2_1902(4928, 1016), 3);
    add_background_object(create_mosaicwall2_1902(5136, 1016), 3);
    add_background_object(create_mallscalecolumn1_1903(4848, 1048), 3);
    add_background_object(create_mallscalecolumn1_1903(4848, 1016), 3);
    add_background_object(create_mallscalecolumn1_1903(5152, 1048), 3);
    add_background_object(create_mallscalecolumn1_1903(5152, 1016), 3);
    add_background_object(create_mallscalecolumn2_1904(5152, 1024), 3);
    add_background_object(create_mallscalecolumn2_1904(4848, 1024), 3);
    add_background_object(create_ferriswheelbase_1679(1584, 664), 3);
    add_background_object(create_ferriswheelbase2_1659(2240, 672), 3);
    add_background_object(create_ferriswheelbase2_1659(2240, 736), 3);
    add_background_object(create_ferriswheelbase2_1659(2240, 800), 3);
    add_background_object(create_ferriswheelbase_1679(2224, 664), 3);
    add_background_object(create_ferriswheelbase2_1659(3904, 1184), 3);
    add_background_object(create_ferriswheelbase2_1659(3904, 864), 3);
    add_background_object(create_ferriswheelbase_1679(3888, 856), 3);
    add_background_object(create_ferriswheelbase2_1659(4488, 1184), 3);
    add_background_object(create_ferriswheelbase2_1659(4488, 864), 3);
    add_background_object(create_ferriswheelbase_1679(4472, 856), 3);
    add_background_object(create_mallscalecolumn1_1903(3936, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(3936, 752), 3);
    add_background_object(create_mallscalecolumn1_1903(3936, 720), 3);
    add_background_object(create_mallscalecolumn1_1903(3936, 656), 3);
    add_background_object(create_mallscalecolumn2_1904(3936, 640), 3);
    add_background_object(create_floor30_1722(5400, 1104), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 832), 3);
    add_background_object(create_mallfloor7_1919(3008, 808), 3);
    add_background_object(create_mallfloor7_1919(3104, 808), 3);
    add_background_object(create_mallfloor7_1919(2560, 808), 3);
    add_background_object(create_mallfloor7_1919(2656, 808), 3);
    add_background_object(create_mallfloor7_1919(4320, 1240), 3);
    add_background_object(create_parasolbase_1921(3640, 1136), 3);
    add_background_object(create_parasolbase2_1922(3616, 1168), 3);
    add_background_object(create_discoballbase_1923(3272, 976), 3);
    add_background_object(create_fntreeshadow_1924(1120, 1104), 3);
    add_background_object(create_fntreeshadow_1924(864, 1104), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 1152), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 1216), 3);
    add_background_object(create_mallscalecolumn1_1903(2288, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(2288, 992), 3);
    add_background_object(create_mallfloor1_1906(0, 1248), 3);
    add_background_object(create_lamppostback_1724(240, 1168), 3);
    add_background_object(create_mallfloor1_1906(128, 1248), 3);
    add_background_object(create_mallfloor1_1906(256, 1248), 3);
    add_background_object(create_fnstonetreebase_1913(496, 1232), 3);
    add_background_object(create_mallfountain1_1925(112, 1152), 3);
    add_background_object(create_mallfloor1_1906(384, 1248), 3);
    add_background_object(create_mallfloor1_1906(512, 1248), 3);
    add_background_object(create_birchtree_1861(480, 1104), 3);
    add_background_object(create_fnstonetreebase_1913(16, 1232), 3);
    add_background_object(create_birchtree_1861(0, 1104), 3);
    add_background_object(create_escalatorback1_1926(552, 1216), 3);
    add_background_object(create_escalatorback2_1927(584, 1184), 3);
    add_background_object(create_mallfloor1_1906(640, 1248), 3);
    add_background_object(create_mallfloor1_1906(768, 1248), 3);
    add_background_object(create_mallfloor1_1906(896, 1248), 3);
    add_background_object(create_mallfloor3_1905(832, 1056), 3);
    add_background_object(create_mallfloor5_1928(2304, 864), 3);
    add_background_object(create_mallfloor4_1912(760, 1056), 3);
    add_background_object(create_escalatorback2_1927(616, 1152), 3);
    add_background_object(create_escalatorback2_1927(648, 1120), 3);
    add_background_object(create_escalatorback2_1927(680, 1088), 3);
    add_background_object(create_escalatorback2_1927(712, 1056), 3);
    add_background_object(create_escalatorback3_1929(744, 1032), 3);
    add_background_object(create_mallfloor3_1905(896, 1056), 3);
    add_background_object(create_mallfloor3_1905(2176, 864), 3);
    add_background_object(create_mallfloor1_1906(1024, 1248), 3);
    add_background_object(create_escalatorback4_1930(2520, 1024), 3);
    add_background_object(create_escalatorback5_1931(2488, 992), 3);
    add_background_object(create_escalatorback6_1932(2336, 840), 3);
    add_background_object(create_escalatorback5_1931(2456, 960), 3);
    add_background_object(create_escalatorback5_1931(2424, 928), 3);
    add_background_object(create_escalatorback5_1931(2392, 896), 3);
    add_background_object(create_escalatorback5_1931(2360, 864), 3);
    add_background_object(create_mallfloor3_1905(3456, 784), 3);
    add_background_object(create_mallfloor3_1905(3584, 784), 3);
    add_background_object(create_mallfloor3_1905(1024, 1056), 3);
    add_background_object(create_mallfloor1_1906(3312, 1056), 3);
    add_background_object(create_malllogo_1933(1008, 848), 3);
    add_background_object(create_mallfountain1_1925(272, 1152), 3);
    add_background_object(create_mallfountain1_1925(896, 960), 3);
    add_background_object(create_lamppostback_1724(80, 1168), 3);
    add_background_object(create_lamppostback_1724(400, 1168), 3);
    add_background_object(create_mallfloor3_1905(1152, 1056), 3);
    add_background_object(create_mallfloor5_1928(1280, 1056), 3);
    add_background_object(create_escalatorback4_1930(1496, 1216), 3);
    add_background_object(create_escalatorback5_1931(1464, 1184), 3);
    add_background_object(create_escalatorback6_1932(1312, 1032), 3);
    add_background_object(create_escalatorback5_1931(1432, 1152), 3);
    add_background_object(create_escalatorback5_1931(1400, 1120), 3);
    add_background_object(create_escalatorback5_1931(1368, 1088), 3);
    add_background_object(create_escalatorback5_1931(1336, 1056), 3);
    add_background_object(create_mallfloor1_1906(1152, 1248), 3);
    add_background_object(create_mallfloor1_1906(1280, 1248), 3);
    add_background_object(create_mallfloor1_1906(1408, 1248), 3);
    add_background_object(create_mallfloor1_1906(1536, 1248), 3);
    add_background_object(create_mallfloor1_1906(1792, 1248), 3);
    add_background_object(create_redcarpet_1934(0, 1248), 3);
    add_background_object(create_mallfloor1_1906(3312, 1248), 3);
    add_background_object(create_mallfloor1_1906(3312, 1152), 3);
    add_background_object(create_mallscalecolumn1_1903(2288, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(2288, 928), 3);
    add_background_object(create_mallscalecolumn2_1904(2288, 912), 3);
    add_background_object(create_mallfloor3_1905(2048, 864), 3);
    add_background_object(create_mallfloor1_1906(1920, 864), 3);
    add_background_object(create_mallfloor3_1905(1792, 912), 3);
    add_background_object(create_mallfloor3_1905(1664, 912), 3);
    add_background_object(create_mallfloor1_1906(1536, 864), 3);
    add_background_object(create_mallfloor6_1935(1648, 864), 3);
    add_background_object(create_mallfloor1_1906(576, 816), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 960), 3);
    add_background_object(create_mallscalecolumn2_1904(448, 960), 3);
    add_background_object(create_fnstonetreebase_1913(2016, 848), 3);
    add_background_object(create_birchtree_1861(2000, 720), 3);
    add_background_object(create_fnstonetreebase_1913(1456, 848), 3);
    add_background_object(create_birchtree_1861(1440, 720), 3);
    add_background_object(create_fnstonetreebase_1913(896, 1232), 3);
    add_background_object(create_birchtree_1861(880, 1104), 3);
    add_background_object(create_fnstonetreebase_1913(1152, 1232), 3);
    add_background_object(create_birchtree_1861(1136, 1104), 3);
    add_background_object(create_mallfloor6_1935(1920, 864), 3);
    add_background_object(create_mallfloor1_1906(3440, 1248), 3);
    add_background_object(create_mallfloor1_1906(3568, 1248), 3);
    add_background_object(create_mallfloor1_1906(3696, 1248), 3);
    add_background_object(create_mallfloor1_1906(3824, 1248), 3);
    add_background_object(create_mallfloor1_1906(3952, 1248), 3);
    add_background_object(create_mallfloor1_1906(4080, 1248), 3);
    add_background_object(create_mallfloor1_1906(4208, 1248), 3);
    add_background_object(create_mallfloor1_1906(4336, 1248), 3);
    add_background_object(create_mallfloor1_1906(4464, 1248), 3);
    add_background_object(create_mallfloor1_1906(4592, 1248), 3);
    add_background_object(create_switchwallbase_1936(1648, 1200), 3);
    add_background_object(create_mallfloor1_1906(1792, 1104), 3);
    add_background_object(create_mallfloor6_1935(2032, 912), 3);
    add_background_object(create_mallfloor3_1905(1536, 1104), 3);
    add_background_object(create_mallfloor1_1906(3488, 544), 3);
    add_background_object(create_mallfloor1_1906(3360, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(3488, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(3488, 752), 3);
    add_background_object(create_mallscalecolumn1_1903(3488, 720), 3);
    add_background_object(create_mallscalecolumn2_1904(3488, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(3488, 656), 3);
    add_background_object(create_mallfloor1_1906(3616, 544), 3);
    add_background_object(create_mallfloor3_1905(3712, 784), 3);
    add_background_object(create_mallfloor1_1906(3744, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 752), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 720), 3);
    add_background_object(create_mallscalecolumn2_1904(3792, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 656), 3);
    add_background_object(create_mallfloor1_1906(3872, 544), 3);
    add_background_object(create_mallfloor3_1905(3936, 784), 3);
    add_background_object(create_mallfloor1_1906(4000, 544), 3);
    add_background_object(create_mallfloor1_1906(-128, 1248), 3);
    add_background_object(create_mallfloor1_1906(-176, 1152), 3);
    add_background_object(create_mallfloor1_1906(-176, 1056), 3);
    add_background_object(create_mallfloor1_1906(-176, 960), 3);
    add_background_object(create_mallfloor1_1906(576, 720), 3);
    add_background_object(create_mallfloor1_1906(3440, 1152), 3);
    add_background_object(create_mallfloor1_1906(3568, 1200), 3);
    add_background_object(create_parasolbase_1921(3752, 1184), 3);
    add_background_object(create_parasolbase_1921(3752, 1112), 3);
    add_background_object(create_parasolbase_1921(3752, 1040), 3);
    add_background_object(create_parasolbase2_1922(3728, 1216), 3);
    add_background_object(create_mallfloor6_1935(4304, 1240), 3);
    add_background_object(create_mallfloor6_1935(4448, 1240), 3);
    add_background_object(create_birchtree_1861(4328, 1112), 3);
    add_background_object(create_redcarpet_1934(128, 1248), 3);
    add_background_object(create_redcarpet_1934(256, 1248), 3);
    add_background_object(create_redcarpet_1934(384, 1248), 3);
    add_background_object(create_redcarpet_1934(512, 1248), 3);
    add_background_object(create_redcarpet_1934(640, 1248), 3);
    add_background_object(create_redcarpet_1934(768, 1248), 3);
    add_background_object(create_redcarpet_1934(896, 1248), 3);
    add_background_object(create_redcarpet_1934(1024, 1248), 3);
    add_background_object(create_redcarpet_1934(1152, 1248), 3);
    add_background_object(create_redcarpet_1934(1280, 1248), 3);
    add_background_object(create_redcarpet_1934(1408, 1248), 3);
    add_background_object(create_redcarpet_1934(1536, 1248), 3);
    add_background_object(create_mallfloor6_1935(1536, 1104), 3);
    add_background_object(create_redcarpet_1934(3312, 1056), 3);
    add_background_object(create_mallfloor6_1935(3424, 1056), 3);
    add_background_object(create_mallfloor6_1935(3552, 1152), 3);
    add_background_object(create_mallfloor6_1935(3680, 1200), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(3424, 832), 3);
    add_background_object(create_mallscalecolumn2_1904(3424, 832), 3);
    add_background_object(create_parasolbase_1921(1848, 848), 3);
    add_background_object(create_parasolbase2_1922(1824, 880), 3);
    add_background_object(create_parasolbase_1921(1720, 848), 3);
    add_background_object(create_parasolbase2_1922(1696, 880), 3);
    add_background_object(create_mallfloor3_1905(2544, 816), 3);
    add_background_object(create_mallfloor3_1905(2672, 816), 3);
    add_background_object(create_mallfloor6_1935(2784, 808), 3);
    add_background_object(create_mallfloor6_1935(2544, 808), 3);
    add_background_object(create_mallfloor1_1906(3616, 448), 3);
    add_background_object(create_mallfloor1_1906(3744, 448), 3);
    add_background_object(create_mallfloor1_1906(3872, 448), 3);
    add_background_object(create_mallfloor1_1906(4000, 448), 3);
    add_background_object(create_mallfloor3_1905(2992, 816), 3);
    add_background_object(create_mallfloor3_1905(3120, 816), 3);
    add_background_object(create_mallfloor6_1935(3232, 808), 3);
    add_background_object(create_mallfloor6_1935(2992, 808), 3);
    add_background_object(create_mallfloor3_1905(3232, 592), 3);
    add_background_object(create_mallfloor3_1905(3104, 592), 3);
    add_background_object(create_mallfloor6_1935(3104, 592), 3);
    add_background_object(create_birchtree_1861(2624, 680), 3);
    add_background_object(create_birchtree_1861(3072, 680), 3);
    add_background_object(create_mallfloor3_1905(3488, 496), 3);
    add_background_object(create_mallfloor6_1935(3360, 544), 3);
    add_background_object(create_mallfloor6_1935(3488, 496), 3);
    add_background_object(create_mallfloor6_1935(3616, 448), 3);
    add_background_object(create_edgeoverlay_1820(3440, 520), 3);
    add_background_object(create_gachaponbase_1865(3744, 288), 3);
    add_background_object(create_fncable_1937(1624, 688), 3);
    add_background_object(create_fncable_1937(1680, 688), 3);
    add_background_object(create_fncable_1937(1744, 688), 3);
    add_background_object(create_fncable_1937(1808, 688), 3);
    add_background_object(create_fncable_1937(1872, 688), 3);
    add_background_object(create_fncable_1937(1936, 688), 3);
    add_background_object(create_fncable_1937(2000, 688), 3);
    add_background_object(create_fncable_1937(2064, 688), 3);
    add_background_object(create_fncable_1937(2128, 688), 3);
    add_background_object(create_fncable_1937(2192, 688), 3);
    add_background_object(create_hamstertunnel1_1938(4856, 928), 3);
    add_background_object(create_hamstertunnel1_1938(5056, 928), 3);
    add_background_object(create_hamstertunnel3_1939(4848, 912), 3);
    add_background_object(create_mallfloor1_1906(4720, 1248), 3);
    add_background_object(create_mallfloor1_1906(4848, 1176), 3);
    add_background_object(create_mallfloor1_1906(4976, 1176), 3);
    add_background_object(create_mallfloor6_1935(4848, 1224), 3);
    add_background_object(create_mallfloor3_1905(4848, 976), 3);
    add_background_object(create_mallfloor3_1905(4976, 976), 3);
    add_background_object(create_mallfloor6_1935(4848, 976), 3);
    add_background_object(create_mallfloor1_1906(5104, 928), 3);
    add_background_object(create_mallfloor1_1906(5104, 832), 3);
    add_background_object(create_mallfloor6_1935(5104, 928), 3);
    add_background_object(create_mallfloor6_1935(5104, 832), 3);
    add_background_object(create_mallfloor1_1906(5104, 736), 3);
    add_background_object(create_mallfloor6_1935(5104, 736), 3);
    add_background_object(create_edgeoverlay2_1940(4912, 928), 3);
    add_background_object(create_edgeoverlay2_1940(4976, 928), 3);
    add_background_object(create_edgeoverlay3_1941(5056, 784), 3);
    add_background_object(create_edgeoverlay3_1941(5056, 848), 3);
    add_background_object(create_mallfloor1_1906(5104, 640), 3);
    add_background_object(create_mallfloor6_1935(5104, 640), 3);
    add_background_object(create_fncable_1937(3920, 880), 3);
    add_background_object(create_fncable_1937(3984, 880), 3);
    add_background_object(create_fncable_1937(4048, 880), 3);
    add_background_object(create_fncable_1937(4112, 880), 3);
    add_background_object(create_fncable_1937(4176, 880), 3);
    add_background_object(create_fncable_1937(4240, 880), 3);
    add_background_object(create_fncable_1937(4304, 880), 3);
    add_background_object(create_fncable_1937(4432, 880), 3);
    add_background_object(create_mallfloor1_1906(5104, 1176), 3);
    add_background_object(create_mallfloor1_1906(5488, 1200), 3);
    add_background_object(create_mallfloor1_1906(5488, 1104), 3);
    add_background_object(create_mallfloor6_1935(5488, 1104), 3);
    add_background_object(create_mallfloor1_1906(5488, 1008), 3);
    add_background_object(create_mallfloor6_1935(5488, 1008), 3);
    add_background_object(create_mallfloor1_1906(5488, 912), 3);
    add_background_object(create_mallfloor6_1935(5488, 912), 3);
    add_background_object(create_mallfloor6_1935(5104, 880), 3);
    add_background_object(create_mallfloor6_1935(5104, 784), 3);
    add_background_object(create_mallfloor6_1935(5104, 688), 3);
    add_background_object(create_mallfloor6_1935(5488, 1056), 3);
    add_background_object(create_mallfloor6_1935(5488, 1152), 3);
    add_background_object(create_stopperback_1942(3912, 880), 3);
    add_background_object(create_stopperback_1942(1616, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 896), 3);
    add_background_object(create_mallscalecolumn2_1904(4024, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 1216), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(4024, 1152), 3);
    add_background_object(create_fncable_1937(4368, 880), 3);
    add_background_object(create_mallfloor1_1906(5360, 1200), 3);
    add_background_object(create_mallfloor3_1905(4848, 1272), 3);
    add_background_object(create_mallfloor3_1905(4976, 1272), 3);
    add_background_object(create_mallfloor6_1935(4848, 1176), 3);
    add_background_object(create_mallfloor3_1905(5104, 1272), 3);
    add_background_object(create_mallfloor6_1935(5216, 1176), 3);
    add_background_object(create_mallfloor3_1905(5232, 1248), 3);
    add_background_object(create_mallfloor6_1935(5216, 1224), 3);
    add_background_object(create_mallfloor6_1935(5360, 1200), 3);
    add_background_object(create_mallfloor1_1906(4000, 688), 3);
    add_background_object(create_mallfloor3_1905(4000, 640), 3);
    add_background_object(create_mallfloor6_1935(3936, 784), 3);
    add_background_object(create_mallfloor6_1935(4000, 688), 3);
    add_background_object(create_mallfloor6_1935(4112, 688), 3);
    add_background_object(create_mallfloor6_1935(4000, 640), 3);
    add_background_object(create_mallfloor6_1935(4112, 640), 3);
    add_background_object(create_mallfloor3_1905(4064, 784), 3);
    add_background_object(create_mallfloor6_1935(4176, 784), 3);
    add_background_object(create_ferriswheelbase2_1659(4488, 928), 3);
    add_background_object(create_ferriswheelbase2_1659(4488, 992), 3);
    add_background_object(create_ferriswheelbase2_1659(4488, 1056), 3);
    add_background_object(create_ferriswheelbase2_1659(4488, 1120), 3);
    add_background_object(create_ferriswheelbase2_1659(3904, 928), 3);
    add_background_object(create_ferriswheelbase2_1659(3904, 992), 3);
    add_background_object(create_ferriswheelbase2_1659(3904, 1056), 3);
    add_background_object(create_ferriswheelbase2_1659(3904, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(4848, 1080), 3);
    add_background_object(create_mallscalecolumn1_1903(4848, 1144), 3);
    add_background_object(create_mallscalecolumn1_1903(4848, 1112), 3);
    add_background_object(create_mallscalecolumn1_1903(5152, 1080), 3);
    add_background_object(create_mallscalecolumn1_1903(5152, 1144), 3);
    add_background_object(create_mallscalecolumn1_1903(5152, 1112), 3);
    add_background_object(create_mallfloor8_1943(3840, 832), 3);
    add_background_object(create_mallfloor8_1943(3936, 832), 3);
    add_background_object(create_mallfloor8_1943(3424, 784), 3);
    add_background_object(create_mallfloor8_1943(3424, 808), 3);
    add_background_object(create_mallfloor8_1943(3840, 784), 3);
    add_background_object(create_mallfloor8_1943(3840, 808), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 1152), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(3792, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(1536, 1152), 3);
    add_background_object(create_mallscalecolumn2_1904(1536, 1152), 3);
    add_background_object(create_redcarpet_1934(3456, 784), 3);
    add_background_object(create_redcarpet_1934(3584, 784), 3);
    add_background_object(create_redcarpet_1934(3712, 784), 3);
    add_background_object(create_fntreeshadow_1924(4976, 1032), 3);
    add_background_object(create_fnstonetreebase_1913(5008, 1160), 3);
    add_background_object(create_birchtree_1861(4992, 1032), 3);
    add_background_object(create_mallfloor3_1905(1408, 864), 3);
    add_background_object(create_escalatorback2_1927(1256, 896), 3);
    add_background_object(create_escalatorback2_1927(1224, 928), 3);
    add_background_object(create_escalatorback2_1927(1192, 960), 3);
    add_background_object(create_escalatorback2_1927(1160, 992), 3);
    add_background_object(create_escalatorback2_1927(1288, 864), 3);
    add_background_object(create_escalatorback3_1929(1320, 840), 3);
    add_background_object(create_escalatorback1_1926(1128, 1024), 3);
    add_background_object(create_mallfloor9_1944(816, 1352), 3);
    add_background_object(create_mallfloor3_1905(576, 912), 3);
    add_background_object(create_mallfloor6_1935(688, 912), 3);
    add_background_object(create_mallfloor1_1906(1792, 960), 3);
    add_background_object(create_mallfloor3_1905(1792, 1056), 3);
    add_background_object(create_mallfloor3_1905(1792, 1200), 3);
    add_background_object(create_mallfloor3_1905(1920, 960), 3);
    add_background_object(create_mallfloor1_1906(1920, 1008), 3);
    add_background_object(create_mallfloor3_1905(1920, 1104), 3);
    add_background_object(create_mallfloor1_1906(1920, 1152), 3);
    add_background_object(create_mallfloor3_1905(1920, 1248), 3);
    add_background_object(create_mallfloor1_1906(2048, 1248), 3);
    add_background_object(create_mallfloor1_1906(2048, 1104), 3);
    add_background_object(create_mallfloor3_1905(2048, 1056), 3);
    add_background_object(create_mallfloor3_1905(2048, 1200), 3);
    add_background_object(create_mallfloor3_1905(1664, 960), 3);
    add_background_object(create_mallfloor1_1906(1664, 1008), 3);
    add_background_object(create_mallfloor3_1905(1664, 1104), 3);
    add_background_object(create_mallfloor1_1906(1664, 1152), 3);
    add_background_object(create_mallfloor3_1905(1664, 1248), 3);
    add_background_object(create_mallfloor6_1935(1664, 1008), 3);
    add_background_object(create_mallfloor6_1935(1664, 960), 3);
    add_background_object(create_mallfloor6_1935(1664, 1056), 3);
    add_background_object(create_mallfloor6_1935(1664, 1152), 3);
    add_background_object(create_mallfloor6_1935(1664, 1200), 3);
    add_background_object(create_mallfloor1_1906(2176, 1104), 3);
    add_background_object(create_mallfloor1_1906(2176, 1200), 3);
    add_background_object(create_mallfloor3_1905(2176, 1056), 3);
    add_background_object(create_mallfloor1_1906(2304, 1104), 3);
    add_background_object(create_mallfloor1_1906(2304, 1200), 3);
    add_background_object(create_mallfloor3_1905(2304, 1056), 3);
    add_background_object(create_mallfloor6_1935(2032, 960), 3);
    add_background_object(create_mallfloor6_1935(2032, 1008), 3);
    add_background_object(create_mallfloor1_1906(2432, 1104), 3);
    add_background_object(create_mallfloor1_1906(2432, 1200), 3);
    add_background_object(create_mallfloor3_1905(2432, 1056), 3);
    add_background_object(create_mallfloor1_1906(2560, 1104), 3);
    add_background_object(create_mallfloor1_1906(2560, 1200), 3);
    add_background_object(create_mallfloor3_1905(2560, 1056), 3);
    add_background_object(create_mallfloor1_1906(2688, 1104), 3);
    add_background_object(create_mallfloor1_1906(2688, 1200), 3);
    add_background_object(create_mallfloor3_1905(2688, 1056), 3);
    add_background_object(create_mallfloor1_1906(2816, 1104), 3);
    add_background_object(create_mallfloor1_1906(2816, 1200), 3);
    add_background_object(create_mallfloor3_1905(2816, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(2720, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(2720, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(2720, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(2720, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(2720, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(2720, 864), 3);
    add_background_object(create_mallscalecolumn2_1904(2544, 864), 3);
    add_background_object(create_mallscalecolumn2_1904(2720, 864), 3);
    add_background_object(create_mallfloor3_1905(320, 912), 3);
    add_background_object(create_mallfloor3_1905(192, 912), 3);
    add_background_object(create_mallfloor3_1905(64, 912), 3);
    add_background_object(create_mallfloor3_1905(-64, 912), 3);
    add_background_object(create_mallfloor1_1906(320, 816), 3);
    add_background_object(create_mallfloor1_1906(320, 720), 3);
    add_background_object(create_mallfloor1_1906(192, 816), 3);
    add_background_object(create_mallfloor1_1906(192, 720), 3);
    add_background_object(create_mallfloor1_1906(64, 816), 3);
    add_background_object(create_mallfloor1_1906(64, 720), 3);
    add_background_object(create_mallfloor1_1906(-64, 816), 3);
    add_background_object(create_mallfloor1_1906(-64, 720), 3);
    add_background_object(create_mallfloor3_1905(576, 672), 3);
    add_background_object(create_mallfloor6_1935(688, 672), 3);
    add_background_object(create_mallfloor3_1905(320, 672), 3);
    add_background_object(create_mallfloor3_1905(192, 672), 3);
    add_background_object(create_mallfloor3_1905(64, 672), 3);
    add_background_object(create_mallfloor3_1905(-64, 672), 3);
    add_background_object(create_mallfloor1_1906(-64, 576), 3);
    add_background_object(create_mallfloor3_1905(-64, 528), 3);
    add_background_object(create_mallfloor8_1943(48, 528), 3);
    add_background_object(create_mallfloor8_1943(64, 552), 3);
    add_background_object(create_mallfloor8_1943(48, 576), 3);
    add_background_object(create_mallfloor8_1943(64, 600), 3);
    add_background_object(create_mallfloor8_1943(48, 624), 3);
    add_background_object(create_mallfloor8_1943(64, 648), 3);
    add_background_object(create_fnstonetreebase_1913(608, 656), 3);
    add_background_object(create_birchtree_1861(592, 528), 3);
    add_background_object(create_fnstonetreebase_1913(352, 656), 3);
    add_background_object(create_birchtree_1861(336, 528), 3);
    add_background_object(create_mallfloor6_1935(688, 720), 3);
    add_background_object(create_mallfloor6_1935(688, 768), 3);
    add_background_object(create_mallfloor6_1935(688, 816), 3);
    add_background_object(create_mallfloor6_1935(688, 864), 3);
    add_background_object(create_mallfloor1_1906(2944, 1104), 3);
    add_background_object(create_mallfloor1_1906(2944, 1200), 3);
    add_background_object(create_mallfloor3_1905(2944, 1056), 3);
    add_background_object(create_mallfloor1_1906(3072, 1104), 3);
    add_background_object(create_mallfloor1_1906(3072, 1200), 3);
    add_background_object(create_mallfloor3_1905(3072, 1056), 3);
    add_background_object(create_redcarpet_1934(3200, 1056), 3);
    add_background_object(create_mallfloor6_1935(3312, 1104), 3);
    add_background_object(create_mallfloor1_1906(3200, 1152), 3);
    add_background_object(create_mallfloor1_1906(3200, 1248), 3);
    add_background_object(create_mallfloor6_1935(3312, 1200), 3);
    add_background_object(create_mallfloor6_1935(3312, 1152), 3);
    add_background_object(create_mallfloor6_1935(3312, 1248), 3);
    add_background_object(create_redcarpet_1934(2672, 1056), 3);
    add_background_object(create_redcarpet_1934(2560, 1056), 3);
    add_background_object(create_redcarpet_1934(2432, 1056), 3);
    add_background_object(create_redcarpet_1934(2304, 1056), 3);
    add_background_object(create_redcarpet_1934(2176, 1056), 3);
    add_background_object(create_mallfloor6_1935(2800, 1048), 3);
    add_background_object(create_mallfloor6_1935(3184, 1048), 3);
    add_background_object(create_birchtree_1861(2840, 920), 3);
    add_background_object(create_birchtree_1861(3064, 920), 3);
    add_background_object(create_mallfloor6_1935(5600, 912), 3);
    add_background_object(create_mallfloor1_1906(5616, 1056), 3);
    add_background_object(create_mallfloor1_1906(5616, 1152), 3);
    add_background_object(create_mallfloor3_1905(5616, 1248), 3);
    add_background_object(create_mallfloor3_1905(5744, 960), 3);
    add_background_object(create_mallfloor1_1906(5744, 1008), 3);
    add_background_object(create_mallfloor1_1906(5744, 1104), 3);
    add_background_object(create_mallfloor1_1906(5744, 1200), 3);
    add_background_object(create_mallfloor1_1906(5872, 960), 3);
    add_background_object(create_mallfloor1_1906(5872, 1152), 3);
    add_background_object(create_mallfloor3_1905(5872, 1248), 3);
    add_background_object(create_mallfloor1_1906(5616, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(5512, 880), 3);
    add_background_object(create_mallscalecolumn1_1903(5512, 848), 3);
    add_background_object(create_mallscalecolumn1_1903(5512, 816), 3);
    add_background_object(create_mallscalecolumn1_1903(5744, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(5744, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(5744, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(5744, 928), 3);
    add_background_object(create_mallfloor3_1905(5776, 688), 3);
    add_background_object(create_mallfloor3_1905(5488, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(5512, 784), 3);
    add_background_object(create_mallscalecolumn1_1903(5512, 752), 3);
    add_background_object(create_mallscalecolumn2_1904(5512, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(5744, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(5744, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(5744, 736), 3);
    add_background_object(create_mallscalecolumn2_1904(5744, 736), 3);
    add_background_object(create_mallfloor3_1905(6000, 960), 3);
    add_background_object(create_mallfloor1_1906(6000, 1008), 3);
    add_background_object(create_mallfloor1_1906(6000, 1200), 3);
    add_background_object(create_mallfloor3_1905(6128, 1248), 3);
    add_background_object(create_mallfloor3_1905(5968, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(6048, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(6048, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(6048, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(6048, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(6048, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(6048, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(6048, 736), 3);
    add_background_object(create_mallscalecolumn2_1904(6048, 736), 3);
    add_background_object(create_mallfloor6_1935(5488, 688), 3);
    add_background_object(create_gachaponbase_1865(5872, 800), 3);
    add_background_object(create_mallfloor8_1943(5744, 688), 3);
    add_background_object(create_mallfloor8_1943(5744, 712), 3);
    add_background_object(create_mallfloor8_1943(5904, 688), 3);
    add_background_object(create_mallfloor8_1943(5904, 712), 3);
    add_background_object(create_mallfloor8_1943(6096, 688), 3);
    add_background_object(create_mallfloor8_1943(6096, 712), 3);
    add_background_object(create_mallfloor8_1943(5936, 712), 3);
    add_background_object(create_mallfloor8_1943(5936, 688), 3);
    add_background_object(create_mallfloor6_1935(5600, 688), 3);
    add_background_object(create_mallfountain1_1925(5104, 544), 3);
    add_background_object(create_mallfloor6_1935(5216, 640), 3);
    add_background_object(create_mallfloor6_1935(5216, 688), 3);
    add_background_object(create_mallfloor6_1935(5216, 736), 3);
    add_background_object(create_mallfloor6_1935(5216, 784), 3);
    add_background_object(create_mallfloor6_1935(5216, 832), 3);
    add_background_object(create_mallfloor6_1935(5216, 880), 3);
    add_background_object(create_mallfloor6_1935(5216, 928), 3);
    add_background_object(create_mallfloor6_1935(5216, 976), 3);
    add_background_object(create_mallfloor6_1935(5488, 960), 3);
    add_background_object(create_hamstertunnel1_1938(5752, 640), 3);
    add_background_object(create_hamstertunnel9_1917(5808, 632), 3);
    add_background_object(create_hamstertunnel9_1917(5872, 632), 3);
    add_background_object(create_hamstertunnel1_1938(6072, 640), 3);
    add_background_object(create_hamstertunnel9_1917(5936, 632), 3);
    add_background_object(create_hamstertunnel9_1917(6000, 632), 3);
    add_background_object(create_hamstertunnel3_1939(5744, 624), 3);
    add_background_object(create_hamstertunnel3_1939(6064, 624), 3);
    add_background_object(create_edgeoverlay2_1940(5808, 638), 3);
    add_background_object(create_edgeoverlay2_1940(5872, 638), 3);
    add_background_object(create_edgeoverlay2_1940(5936, 638), 3);
    add_background_object(create_edgeoverlay2_1940(6000, 638), 3);
    add_background_object(create_restroomback_1945(4944, 1112), 3);
    add_background_object(create_restroomback_1945(5088, 1112), 3);
    add_background_object(create_restroomback_1945(2208, 992), 3);
    add_background_object(create_redcarpet_1934(2048, 1056), 3);
    add_background_object(create_restroomback_1945(2080, 992), 3);
    add_background_object(create_restroomback_1945(1056, 1184), 3);
    add_background_object(create_mallfloor1_1906(4096, 192), 3);
    add_background_object(create_mallfloor6_1935(4112, 448), 3);
    add_background_object(create_mallfloor6_1935(4112, 496), 3);
    add_background_object(create_mallfloor6_1935(4112, 544), 3);
    add_background_object(create_mallfloor6_1935(4112, 592), 3);
    add_background_object(create_mallfloor6_1935(4112, 736), 3);
    add_background_object(create_mallfloor6_1935(4000, 736), 3);
    add_background_object(create_mallfloor6_1935(4096, 192), 3);
    add_background_object(create_mallfloor6_1935(4208, 192), 3);
    add_background_object(create_mallfloor6_1935(4208, 240), 3);
    add_background_object(create_mallfloor6_1935(4096, 240), 3);
    add_background_object(create_mallscalecolumn2_1904(4112, 288), 3);
    add_background_object(create_birchtree_1861(4112, 48), 3);
    add_background_object(create_fnstonetreebase_1913(4128, 176), 3);
    add_background_object(create_fngianttv_1914(3152, 496), 3);
    add_background_object(create_velvetrope_1946(3128, 560), 3);
    add_background_object(create_velvetrope_1946(3184, 560), 3);
    add_background_object(create_velvetrope_1946(3240, 560), 3);
    add_background_object(create_mallfloor3_1905(6384, 1248), 3);
    add_background_object(create_mallfloor3_1905(6256, 1248), 3);
    add_background_object(create_floor34_1672(6464, 938), 3);
    add_background_object(create_floor19_1712(6128, 688), 3);
    add_background_object(create_floor22_1713(6352, 904), 3);
    add_background_object(create_floor30_1722(6496, 840), 3);
    add_background_object(create_floor25_1669(6488, 712), 3);
    add_background_object(create_mallfloor1_1906(6128, 1152), 3);
    add_background_object(create_mallfloor1_1906(6256, 1152), 3);
    add_background_object(create_mallfloor1_1906(6384, 1152), 3);
    add_background_object(create_parasolbase_1921(6440, 1088), 3);
    add_background_object(create_parasolbase2_1922(6416, 1120), 3);
    add_background_object(create_mallfloor3_1905(6512, 1248), 3);
    add_background_object(create_mallfloor1_1906(6512, 1152), 3);
    add_background_object(create_parasolbase_1921(6568, 1088), 3);
    add_background_object(create_parasolbase2_1922(6544, 1120), 3);
    add_background_object(create_parasolbase_1921(6312, 1088), 3);
    add_background_object(create_parasolbase2_1922(6288, 1120), 3);
    add_background_object(create_mallfloor6_1935(6112, 1008), 3);
    add_background_object(create_mallfloor6_1935(6112, 1056), 3);
    add_background_object(create_mallfloor3_1905(6000, 1152), 3);
    add_background_object(create_mallfloor6_1935(5856, 1056), 3);
    add_background_object(create_mallfloor6_1935(5856, 1104), 3);
    add_background_object(create_birchtree_1861(6144, 1008), 3);
    add_background_object(create_fnstonetreebase_1913(6160, 1136), 3);
    add_background_object(create_discoballbase_1923(4936, 104), 3);
    add_background_object(create_mallfloor3_1905(4912, 184), 3);
    add_background_object(create_floor19_1712(5040, 184), 3);
    add_background_object(create_floor22_1713(5120, 256), 3);
    add_background_object(create_mallfloor3_1905(5256, 288), 3);
    add_background_object(create_mallfloor3_1905(6640, 1248), 3);
    add_background_object(create_mallfloor1_1906(6640, 1152), 3);
    add_background_object(create_mallfloor3_1905(6768, 1248), 3);
    add_background_object(create_mallfloor1_1906(6768, 1152), 3);
    add_background_object(create_escalatorback2_1927(6856, 1056), 3);
    add_background_object(create_escalatorback2_1927(6824, 1088), 3);
    add_background_object(create_escalatorback1_1926(6792, 1120), 3);
    add_background_object(create_mallfloor3_1905(6896, 1248), 3);
    add_background_object(create_mallfloor1_1906(6896, 1152), 3);
    add_background_object(create_escalatorback2_1927(7048, 864), 3);
    add_background_object(create_escalatorback2_1927(6888, 1024), 3);
    add_background_object(create_escalatorback3_1929(7080, 840), 3);
    add_background_object(create_mallfloor3_1905(7168, 864), 3);
    add_background_object(create_mallfloor4_1912(7096, 864), 3);
    add_background_object(create_mallfloor3_1905(7024, 1248), 3);
    add_background_object(create_mallfloor1_1906(7024, 1152), 3);
    add_background_object(create_mallfloor3_1905(7152, 1248), 3);
    add_background_object(create_mallfloor1_1906(7152, 1152), 3);
    add_background_object(create_mallfloor1_1906(7152, 1056), 3);
    add_background_object(create_escalatorback2_1927(7016, 896), 3);
    add_background_object(create_escalatorback2_1927(6920, 992), 3);
    add_background_object(create_escalatorback2_1927(6952, 960), 3);
    add_background_object(create_escalatorback2_1927(6984, 928), 3);
    add_background_object(create_mallfloor1_1906(7152, 960), 3);
    add_background_object(create_mallfloor3_1905(7152, 912), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 960), 3);
    add_background_object(create_mallfloor6_1935(7152, 912), 3);
    add_background_object(create_mallfloor6_1935(7152, 960), 3);
    add_background_object(create_mallfloor6_1935(7152, 1008), 3);
    add_background_object(create_mallfloor6_1935(7152, 1056), 3);
    add_background_object(create_mallfloor6_1935(7152, 1104), 3);
    add_background_object(create_mallfloor1_1906(7280, 912), 3);
    add_background_object(create_mallfloor1_1906(7280, 1008), 3);
    add_background_object(create_mallfloor1_1906(7280, 1104), 3);
    add_background_object(create_mallfloor1_1906(7280, 1200), 3);
    add_background_object(create_hamstertunnel8_1920(7096, 1024), 3);
    add_background_object(create_hamstertunnel9_1917(7024, 1096), 3);
    add_background_object(create_hamstertunnel1_1938(7104, 1104), 3);
    add_background_object(create_edgeoverlay2_1940(7024, 1102), 3);
    add_background_object(create_edgeoverlay3_1941(7102, 1024), 3);
    add_background_object(create_discoballbase_1923(5280, 208), 3);
    add_background_object(create_mallfloor6_1935(5256, 288), 3);
    add_background_object(create_mallfloor6_1935(5368, 288), 3);
    add_background_object(create_ferriswheelbase_1679(5520, 432), 3);
    add_background_object(create_ferriswheelbase2_1659(5536, 592), 3);
    add_background_object(create_mallfloor3_1905(6384, 544), 3);
    add_background_object(create_mallfloor1_1906(6512, 496), 3);
    add_background_object(create_mallfloor3_1905(6256, 544), 3);
    add_background_object(create_redcarpet_1934(5744, 960), 3);
    add_background_object(create_redcarpet_1934(5872, 960), 3);
    add_background_object(create_redcarpet_1934(6000, 960), 3);
    add_background_object(create_mallfloor6_1935(6112, 960), 3);
    add_background_object(create_mallfloor6_1935(5744, 960), 3);
    add_background_object(create_fnstonetreebase_1913(6288, 528), 3);
    add_background_object(create_mallfloor6_1935(6512, 496), 3);
    add_background_object(create_mallfloor6_1935(6256, 544), 3);
    add_background_object(create_mallfloor6_1935(4912, 184), 3);
    add_background_object(create_mallfloor6_1935(5024, 184), 3);
    add_background_object(create_mallfloor3_1905(6640, 544), 3);
    add_background_object(create_mallfloor1_1906(6768, 496), 3);
    add_background_object(create_mallfloor3_1905(6768, -32), 3);
    add_background_object(create_mallfloor1_1906(6896, -32), 3);
    add_background_object(create_mallfloor3_1905(6896, 544), 3);
    add_background_object(create_mallfloor1_1906(7024, 496), 3);
    add_background_object(create_mallfloor1_1906(7024, 16), 3);
    add_background_object(create_mallfloor3_1905(7024, -32), 3);
    add_background_object(create_mallfloor1_1906(7152, 64), 3);
    add_background_object(create_mallfloor1_1906(7152, -32), 3);
    add_background_object(create_mallfloor3_1905(7296, 864), 3);
    add_background_object(create_mallfloor1_1906(7280, 112), 3);
    add_background_object(create_mallfloor1_1906(7280, 16), 3);
    add_background_object(create_mallfloor3_1905(7280, -32), 3);
    add_background_object(create_mallfloor1_1906(7408, 448), 3);
    add_background_object(create_mallfloor1_1906(7408, 352), 3);
    add_background_object(create_mallfloor1_1906(7408, 256), 3);
    add_background_object(create_mallfloor1_1906(7408, 160), 3);
    add_background_object(create_mallfloor1_1906(7408, 64), 3);
    add_background_object(create_mallfloor1_1906(7408, -32), 3);
    add_background_object(create_mallfloor3_1905(7424, 864), 3);
    add_background_object(create_mallfloor1_1906(7024, 592), 3);
    add_background_object(create_mallfloor1_1906(7152, 544), 3);
    add_background_object(create_mallfloor1_1906(7408, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(7072, 704), 3);
    add_background_object(create_mallscalecolumn2_1904(7072, 688), 3);
    add_background_object(create_mosaicwall1_1901(7232, 704), 3);
    add_background_object(create_mosaicwall1_1901(7360, 704), 3);
    add_background_object(create_mallfloor3_1905(7552, 864), 3);
    add_background_object(create_mallfloor3_1905(7536, 592), 3);
    add_background_object(create_mallfloor1_1906(7536, 496), 3);
    add_background_object(create_mallfloor1_1906(7536, 400), 3);
    add_background_object(create_mallfloor1_1906(7536, 304), 3);
    add_background_object(create_mallfloor1_1906(7536, 208), 3);
    add_background_object(create_mallfloor1_1906(7536, 112), 3);
    add_background_object(create_mallfloor1_1906(7536, 16), 3);
    add_background_object(create_mallfloor3_1905(7536, -32), 3);
    add_background_object(create_mallfloor1_1906(7664, 448), 3);
    add_background_object(create_mallfloor1_1906(7664, 352), 3);
    add_background_object(create_mallfloor1_1906(7664, 256), 3);
    add_background_object(create_mallfloor1_1906(7664, 160), 3);
    add_background_object(create_mallfloor1_1906(7664, 64), 3);
    add_background_object(create_mallfloor1_1906(7664, -32), 3);
    add_background_object(create_mallfloor1_1906(7664, 544), 3);
    add_background_object(create_mosaicwall1_1901(7488, 704), 3);
    add_background_object(create_mallfloor3_1905(7792, 864), 3);
    add_background_object(create_mallfloor8_1943(4440, 448), 3);
    add_background_object(create_mallfloor8_1943(4408, 448), 3);
    add_background_object(create_mallfloor8_1943(4376, 448), 3);
    add_background_object(create_mallfloor8_1943(4440, 472), 3);
    add_background_object(create_mallfloor8_1943(4408, 472), 3);
    add_background_object(create_mallfloor8_1943(4376, 472), 3);
    add_background_object(create_mallfloor8_1943(4976, 256), 3);
    add_background_object(create_mallfloor8_1943(4944, 256), 3);
    add_background_object(create_mallfloor8_1943(4912, 256), 3);
    add_background_object(create_mallfloor8_1943(4896, 232), 3);
    add_background_object(create_mallfloor8_1943(4928, 232), 3);
    add_background_object(create_mallfloor8_1943(4960, 232), 3);
    add_background_object(create_mallfloor8_1943(4992, 232), 3);
    add_background_object(create_mallfloor8_1943(4472, 472), 3);
    add_background_object(create_mallfloor8_1943(4504, 472), 3);
    add_background_object(create_mallfloor8_1943(4536, 472), 3);
    add_background_object(create_mallfloor8_1943(4568, 472), 3);
    add_background_object(create_parasolbase_1921(6696, 1088), 3);
    add_background_object(create_parasolbase2_1922(6672, 1120), 3);
    add_background_object(create_parasolbase_1921(6696, 1016), 3);
    add_background_object(create_mallfloor3_1905(7536, 1056), 3);
    add_background_object(create_mallfloor1_1906(7408, 1056), 3);
    add_background_object(create_mallfloor1_1906(7408, 1152), 3);
    add_background_object(create_mallfloor3_1905(7408, 1248), 3);
    add_background_object(create_mallfloor1_1906(7536, 1104), 3);
    add_background_object(create_mallfloor1_1906(7536, 1200), 3);
    add_background_object(create_mallfloor3_1905(7792, 1056), 3);
    add_background_object(create_mallfloor1_1906(7664, 1056), 3);
    add_background_object(create_mallfloor1_1906(7664, 1152), 3);
    add_background_object(create_mallfloor3_1905(7664, 1248), 3);
    add_background_object(create_mallfloor1_1906(7792, 1104), 3);
    add_background_object(create_mallfloor1_1906(7792, 1200), 3);
    add_background_object(create_mallfloor6_1935(7136, 640), 3);
    add_background_object(create_mallfloor8_1943(7680, 864), 3);
    add_background_object(create_mallfloor8_1943(7680, 888), 3);
    add_background_object(create_mallfloor8_1943(7760, 888), 3);
    add_background_object(create_mallfloor8_1943(7760, 864), 3);
    add_background_object(create_fnladder_1677(7716, 864), 3);
    add_background_object(create_fnladder_1677(7716, 896), 3);
    add_background_object(create_fnladder_1677(7716, 928), 3);
    add_background_object(create_fnladder_1677(7716, 960), 3);
    add_background_object(create_fnladder_1677(7716, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(7696, 640), 3);
    add_background_object(create_mallscalecolumn2_1904(7696, 640), 3);
    add_background_object(create_mosaicwall1_1901(7920, 896), 3);
    add_background_object(create_mosaicwall1_1901(8048, 896), 3);
    add_background_object(create_mallfloor3_1905(7920, 864), 3);
    add_background_object(create_mallfloor3_1905(8048, 1056), 3);
    add_background_object(create_mallfloor1_1906(7920, 1056), 3);
    add_background_object(create_mallfloor1_1906(7920, 1152), 3);
    add_background_object(create_mallfloor3_1905(7920, 1248), 3);
    add_background_object(create_mallfloor1_1906(8048, 1104), 3);
    add_background_object(create_mallfloor1_1906(8048, 1200), 3);
    add_background_object(create_mallfloor6_1935(7392, 960), 3);
    add_background_object(create_mallfloor6_1935(7392, 912), 3);
    add_background_object(create_mallfloor6_1935(7392, 1008), 3);
    add_background_object(create_restroomback_1945(7808, 992), 3);
    add_background_object(create_restroomback_1945(7968, 992), 3);
    add_background_object(create_fnstonetreebase_1913(7880, 1040), 3);
    add_background_object(create_mallfloor3_1905(8048, 864), 3);
    add_background_object(create_mallfloor3_1905(8176, 864), 3);
    add_background_object(create_mosaicwall1_1901(8000, 704), 3);
    add_background_object(create_mallfloor1_1906(8048, 768), 3);
    add_background_object(create_mallfloor1_1906(8048, 672), 3);
    add_background_object(create_mallfloor3_1905(7792, 592), 3);
    add_background_object(create_mallfloor1_1906(7792, 496), 3);
    add_background_object(create_mallfloor1_1906(7792, 400), 3);
    add_background_object(create_mallfloor1_1906(7792, 304), 3);
    add_background_object(create_mallfloor1_1906(7792, 208), 3);
    add_background_object(create_mallfloor1_1906(7792, 112), 3);
    add_background_object(create_mallfloor1_1906(7792, 16), 3);
    add_background_object(create_mallfloor3_1905(7792, -32), 3);
    add_background_object(create_mallfloor1_1906(7920, 448), 3);
    add_background_object(create_mallfloor1_1906(7920, 352), 3);
    add_background_object(create_mallfloor1_1906(7920, 256), 3);
    add_background_object(create_mallfloor1_1906(7920, 160), 3);
    add_background_object(create_mallfloor1_1906(7920, 64), 3);
    add_background_object(create_mallfloor1_1906(7920, -32), 3);
    add_background_object(create_mallfloor1_1906(7920, 544), 3);
    add_background_object(create_mallfloor1_1906(8048, 480), 3);
    add_background_object(create_mallfloor1_1906(8048, 384), 3);
    add_background_object(create_mallfloor1_1906(8048, 288), 3);
    add_background_object(create_mallfloor1_1906(8048, 192), 3);
    add_background_object(create_mallfloor1_1906(8048, 96), 3);
    add_background_object(create_mallfloor1_1906(8048, 0), 3);
    add_background_object(create_mallfloor1_1906(8176, 528), 3);
    add_background_object(create_mallfloor1_1906(8176, 336), 3);
    add_background_object(create_mallfloor1_1906(8176, 240), 3);
    add_background_object(create_mallfloor1_1906(8176, 144), 3);
    add_background_object(create_mallfloor1_1906(8176, 48), 3);
    add_background_object(create_mallfloor1_1906(8176, -48), 3);
    add_background_object(create_mallfloor1_1906(8176, 432), 3);
    add_background_object(create_mallfloor1_1906(8048, 576), 3);
    add_background_object(create_mallfloor6_1935(7792, 864), 3);
    add_background_object(create_mallfloor6_1935(7664, 864), 3);
    add_background_object(create_mallfloor6_1935(8048, 672), 3);
    add_background_object(create_mallfloor6_1935(8048, 624), 3);
    add_background_object(create_mallfloor6_1935(8048, 576), 3);
    add_background_object(create_mallfloor6_1935(8032, 592), 3);
    add_background_object(create_mallfloor6_1935(8032, 544), 3);
    add_background_object(create_mallfloor6_1935(8048, 528), 3);
    add_background_object(create_mallfloor6_1935(8048, 720), 3);
    add_background_object(create_mallfloor6_1935(8048, 768), 3);
    add_background_object(create_mallfloor6_1935(8048, 816), 3);
    add_background_object(create_mallfloor6_1935(8160, 720), 3);
    add_background_object(create_mallfloor6_1935(8160, 768), 3);
    add_background_object(create_mallfloor6_1935(8160, 816), 3);
    add_background_object(create_mallstorebase_1947(7328, 784), 3);
    add_background_object(create_mallstorebase_1947(7456, 976), 3);
    add_background_object(create_mallstorebase2_1948(7368, 816), 3);
    add_background_object(create_mallstorebase3_1949(7864, 824), 3);
    add_background_object(create_mallstorebase_1947(7856, 784), 3);
    add_background_object(create_edgeoverlay_1820(6400, 520), 3);
    add_background_object(create_edgeoverlay_1820(7792, 840), 3);
    add_background_object(create_fnstonetreebase_1913(7216, 848), 3);
    add_background_object(create_fntreeshadow_1924(7184, 720), 3);
    add_background_object(create_birchtree_1861(7200, 720), 3);
    add_background_object(create_fntreeshadow_1924(7848, 912), 3);
    add_background_object(create_birchtree_1861(7864, 912), 3);
    add_background_object(create_mosaicwall2_1902(7680, 704), 3);
    add_background_object(create_mosaicwall2_1902(7776, 704), 3);
    add_background_object(create_mallstorebase_1947(8080, 976), 3);
    add_background_object(create_mallfloor3_1905(8304, 1056), 3);
    add_background_object(create_mallfloor1_1906(8176, 1056), 3);
    add_background_object(create_mallfloor1_1906(8176, 1152), 3);
    add_background_object(create_mallfloor3_1905(8176, 1248), 3);
    add_background_object(create_mallfloor1_1906(8304, 1104), 3);
    add_background_object(create_mallfloor1_1906(8304, 1200), 3);
    add_background_object(create_mallfloor3_1905(8176, 624), 3);
    add_background_object(create_mallfloor1_1906(8432, 1152), 3);
    add_background_object(create_mallfloor3_1905(8432, 1248), 3);
    add_background_object(create_mallfloor3_1905(8560, 1152), 3);
    add_background_object(create_mallfloor1_1906(8560, 1200), 3);
    add_background_object(create_mallfloor6_1935(8416, 1056), 3);
    add_background_object(create_mallfloor6_1935(8416, 1104), 3);
    add_background_object(create_ferriswheelbase2_1659(8216, 704), 3);
    add_background_object(create_ferriswheelbase_1679(8200, 696), 3);
    add_background_object(create_ferriswheelbase2_1659(9120, 704), 3);
    add_background_object(create_ferriswheelbase_1679(9104, 696), 3);
    add_background_object(create_fncable_1937(8232, 720), 3);
    add_background_object(create_fncable_1937(8296, 720), 3);
    add_background_object(create_fncable_1937(8360, 720), 3);
    add_background_object(create_fncable_1937(8424, 720), 3);
    add_background_object(create_fncable_1937(8488, 720), 3);
    add_background_object(create_fncable_1937(8552, 720), 3);
    add_background_object(create_fncable_1937(8808, 720), 3);
    add_background_object(create_fncable_1937(9064, 720), 3);
    add_background_object(create_stopperback_1942(8224, 720), 3);
    add_background_object(create_fncable_1937(8872, 720), 3);
    add_background_object(create_ferriswheelbase2_1659(9120, 768), 3);
    add_background_object(create_ferriswheelbase2_1659(8216, 768), 3);
    add_background_object(create_mallfloor3_1905(8304, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(8288, 672), 3);
    add_background_object(create_mallscalecolumn2_1904(8288, 672), 3);
    add_background_object(create_mallfloor6_1935(8416, 864), 3);
    add_background_object(create_mallfloor1_1906(8688, 1152), 3);
    add_background_object(create_mallfloor3_1905(8688, 1248), 3);
    add_background_object(create_mallfloor3_1905(8816, 1056), 3);
    add_background_object(create_mallfloor1_1906(8816, 1104), 3);
    add_background_object(create_mallfloor1_1906(8816, 1200), 3);
    add_background_object(create_mallfloor6_1935(8816, 1056), 3);
    add_background_object(create_mallfloor6_1935(8816, 1104), 3);
    add_background_object(create_mallfloor3_1905(8816, 864), 3);
    add_background_object(create_fncable_1937(8616, 720), 3);
    add_background_object(create_mallfloor1_1906(8944, 1152), 3);
    add_background_object(create_mallfloor3_1905(8944, 1248), 3);
    add_background_object(create_mallfloor1_1906(8944, 1056), 3);
    add_background_object(create_mallfloor1_1906(8944, 960), 3);
    add_background_object(create_mallfloor1_1906(8944, 864), 3);
    add_background_object(create_mallfloor6_1935(8944, 1008), 3);
    add_background_object(create_mallfloor6_1935(8944, 960), 3);
    add_background_object(create_mallfloor6_1935(8944, 912), 3);
    add_background_object(create_fncable_1937(8680, 720), 3);
    add_background_object(create_fncable_1937(8744, 720), 3);
    add_background_object(create_mallfloor6_1935(8816, 864), 3);
    add_background_object(create_mallfloor3_1905(8688, 624), 3);
    add_background_object(create_mallfloor3_1905(8560, 624), 3);
    add_background_object(create_mallfloor3_1905(8432, 624), 3);
    add_background_object(create_mallfloor3_1905(9072, 864), 3);
    add_background_object(create_mallfloor1_1906(9072, 1200), 3);
    add_background_object(create_mallfloor1_1906(9072, 1104), 3);
    add_background_object(create_mallfloor1_1906(9072, 1008), 3);
    add_background_object(create_mallfloor1_1906(9072, 912), 3);
    add_background_object(create_fncable_1937(8936, 720), 3);
    add_background_object(create_fncable_1937(9000, 720), 3);
    add_background_object(create_mallfloor3_1905(8816, 624), 3);
    add_background_object(create_mallfloor6_1935(8928, 624), 3);
    add_background_object(create_mallscalecolumn1_1903(8840, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(8840, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(8840, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(8840, 928), 3);
    add_background_object(create_mallscalecolumn2_1904(8840, 912), 3);
    add_background_object(create_mallscalecolumn2_1904(8288, 912), 3);
    add_background_object(create_mallfloor3_1905(9200, 1248), 3);
    add_background_object(create_mallfloor3_1905(9328, 1248), 3);
    add_background_object(create_mallfloor3_1905(8304, 624), 3);
    add_background_object(create_ferriswheelbase2_1659(8352, 464), 3);
    add_background_object(create_ferriswheelbase_1679(8336, 456), 3);
    add_background_object(create_fncable_1937(8368, 480), 3);
    add_background_object(create_fncable_1937(8432, 480), 3);
    add_background_object(create_fncable_1937(8496, 480), 3);
    add_background_object(create_fncable_1937(8560, 480), 3);
    add_background_object(create_fncable_1937(8624, 480), 3);
    add_background_object(create_fncable_1937(8688, 480), 3);
    add_background_object(create_stopperback_1942(8360, 480), 3);
    add_background_object(create_ferriswheelbase2_1659(8352, 528), 3);
    add_background_object(create_fncable_1937(8752, 480), 3);
    add_background_object(create_fncable_1937(8816, 480), 3);
    add_background_object(create_fncable_1937(8880, 480), 3);
    add_background_object(create_fncable_1937(8944, 480), 3);
    add_background_object(create_ferriswheelbase2_1659(9120, 512), 3);
    add_background_object(create_ferriswheelbase2_1659(9120, 576), 3);
    add_background_object(create_ferriswheelbase2_1659(9120, 464), 3);
    add_background_object(create_ferriswheelbase_1679(9104, 456), 3);
    add_background_object(create_fncable_1937(9064, 480), 3);
    add_background_object(create_fncable_1937(9000, 480), 3);
    add_background_object(create_mallfloor3_1905(9456, 1248), 3);
    add_background_object(create_mallfloor3_1905(9584, 1248), 3);
    add_background_object(create_mallfloor3_1905(9712, 1248), 3);
    add_background_object(create_mallfloor3_1905(9840, 1248), 3);
    add_background_object(create_gachaponbase_1865(7000, 336), 3);
    add_background_object(create_floor19_1712(9296, 936), 3);
    add_background_object(create_floor22_1713(9424, 1056), 3);
    add_background_object(create_floor30_1722(9560, 992), 3);
    add_background_object(create_floor25_1669(9552, 864), 3);
    add_background_object(create_dragonslope1_1717(9376, 1008), 3);
    add_background_object(create_floor34_1672(9520, 864), 3);
    add_background_object(create_floor34_1672(9488, 864), 3);
    add_background_object(create_floor34_1672(9456, 864), 3);
    add_background_object(create_mallfloor6_1935(9184, 1200), 3);
    add_background_object(create_mallfloor6_1935(9184, 1152), 3);
    add_background_object(create_mallfloor6_1935(9184, 1104), 3);
    add_background_object(create_mallfloor6_1935(9184, 1056), 3);
    add_background_object(create_mallfloor6_1935(9184, 1008), 3);
    add_background_object(create_mallfloor6_1935(9184, 960), 3);
    add_background_object(create_mallfloor6_1935(9184, 912), 3);
    add_background_object(create_fngianttv_1914(8560, 1056), 3);
    add_background_object(create_velvetrope_1946(8536, 1120), 3);
    add_background_object(create_velvetrope_1946(8592, 1120), 3);
    add_background_object(create_velvetrope_1946(8648, 1120), 3);
    add_background_object(create_floor25_1669(9960, 1032), 3);
    add_background_object(create_mallfloor3_1905(9968, 1248), 3);
    add_background_object(create_floor26_1668(9824, 1032), 3);
    add_background_object(create_mallfloor3_1905(10096, 1248), 3);
    add_background_object(create_floor30_1722(10224, 1152), 3);
    add_background_object(create_mallfloor3_1905(10224, 1248), 3);
    add_background_object(create_floor26_1668(10312, 1024), 3);
    add_background_object(create_mallfloor3_1905(9200, 864), 3);
    add_background_object(create_mallfloor3_1905(9328, 864), 3);
    add_background_object(create_mallfloor6_1935(9440, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 1216), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 1152), 3);
    add_background_object(create_mallscalecolumn1_1903(9376, 1120), 3);
    add_background_object(create_mallscalecolumn2_1904(9376, 912), 3);
    add_background_object(create_mallstorebase3_1949(7960, 824), 3);
    add_background_object(create_mallstorebase3_1949(7912, 824), 3);
    add_background_object(create_mallstorebase4_1950(7472, 992), 3);
    add_background_object(create_mallfloor3_1905(10976, 576), 3);
    add_background_object(create_mallfloor3_1905(11104, 576), 3);
    add_background_object(create_mallfloor3_1905(11232, 576), 3);
    add_background_object(create_mallfloor3_1905(11360, 576), 3);
    add_background_object(create_mallfloor3_1905(11488, 576), 3);
    add_background_object(create_mallfloor3_1905(11616, 576), 3);
    add_background_object(create_mallfloor3_1905(10352, 1248), 3);
    add_background_object(create_mallfloor3_1905(10480, 1248), 3);
    add_background_object(create_mallfloor3_1905(10608, 1248), 3);
    add_background_object(create_mallfloor3_1905(10736, 1248), 3);
    add_background_object(create_mallfloor3_1905(10864, 1248), 3);
    add_background_object(create_mallfloor3_1905(10992, 1248), 3);
    add_background_object(create_mallfloor3_1905(11120, 1248), 3);
    add_background_object(create_mallfloor3_1905(11248, 1248), 3);
    add_background_object(create_mallfloor3_1905(11376, 1248), 3);
    add_background_object(create_mallfloor3_1905(11504, 1248), 3);
    add_background_object(create_mallfloor6_1935(8288, 576), 3);
    add_background_object(create_mallfloor6_1935(8288, 528), 3);
    add_background_object(create_mallfloor6_1935(8288, 480), 3);
    add_background_object(create_mallfloor6_1935(8288, 432), 3);
    add_background_object(create_ferriswheelbase2_1659(5920, 448), 3);
    add_background_object(create_ferriswheelbase2_1659(5920, 384), 3);
    add_background_object(create_ferriswheelbase_1679(5904, 352), 3);
    add_background_object(create_ferriswheelbase2_1659(5920, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(11032, 1024), 3);
    add_background_object(create_mallfloor1_1906(10480, 1152), 3);
    add_background_object(create_mallfloor1_1906(10480, 1056), 3);
    add_background_object(create_mallscalecolumn2_1904(11032, 624), 3);
    add_background_object(create_mallfloor6_1935(10480, 1056), 3);
    add_background_object(create_mallfloor6_1935(10480, 1104), 3);
    add_background_object(create_mallfloor6_1935(10480, 1152), 3);
    add_background_object(create_mallfloor6_1935(10480, 1200), 3);
    add_background_object(create_mallfloor1_1906(10992, 1152), 3);
    add_background_object(create_mallfloor1_1906(11120, 1056), 3);
    add_background_object(create_mallfloor1_1906(11120, 1152), 3);
    add_background_object(create_mallfloor1_1906(11248, 1056), 3);
    add_background_object(create_mallfloor1_1906(11248, 1152), 3);
    add_background_object(create_mallfloor1_1906(11376, 1056), 3);
    add_background_object(create_mallfloor1_1906(11376, 1152), 3);
    add_background_object(create_mallfloor1_1906(11504, 1056), 3);
    add_background_object(create_mallfloor1_1906(11504, 1152), 3);
    add_background_object(create_mallfloor1_1906(11632, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 704), 3);
    add_background_object(create_mallscalecolumn2_1904(11672, 624), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(11480, 1024), 3);
    add_background_object(create_mallscalecolumn2_1904(11480, 624), 3);
    add_background_object(create_mallfloor1_1906(11552, 624), 3);
    add_background_object(create_mallfloor6_1935(11552, 624), 3);
    add_background_object(create_mallfloor6_1935(11552, 672), 3);
    add_background_object(create_mallfloor6_1935(11664, 624), 3);
    add_background_object(create_mallfloor6_1935(11664, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(11672, 1024), 3);
    add_background_object(create_keyboardback_1951(11088, 568), 3);
    add_background_object(create_keyboardback_1951(11184, 568), 3);
    add_background_object(create_keyboardback_1951(11280, 568), 3);
    add_background_object(create_keyboardback_1951(11376, 568), 3);
    add_background_object(create_keyboardsharpnote_1952(11120, 568), 3);
    add_background_object(create_keyboardsharpnote_1952(11216, 568), 3);
    add_background_object(create_keyboardsharpnote_1952(11264, 568), 3);
    add_background_object(create_keyboardsharpnote_1952(11360, 568), 3);
    add_background_object(create_keyboardsharpnote_1952(11408, 568), 3);
    add_background_object(create_keyboardback_1951(9312, 1240), 3);
    add_background_object(create_keyboardback_1951(9408, 1240), 3);
    add_background_object(create_keyboardback_1951(9504, 1240), 3);
    add_background_object(create_keyboardback_1951(9600, 1240), 3);
    add_background_object(create_keyboardsharpnote_1952(9344, 1240), 3);
    add_background_object(create_keyboardsharpnote_1952(9440, 1240), 3);
    add_background_object(create_keyboardsharpnote_1952(9488, 1240), 3);
    add_background_object(create_keyboardsharpnote_1952(9584, 1240), 3);
    add_background_object(create_keyboardsharpnote_1952(9632, 1240), 3);
    add_background_object(create_mallfloor1_1906(11488, 336), 3);
    add_background_object(create_mallfloor1_1906(11360, 336), 3);
    add_background_object(create_mallfloor1_1906(11232, 336), 3);
    add_background_object(create_mallfloor1_1906(11104, 336), 3);
    add_background_object(create_mallfloor1_1906(10976, 336), 3);
    add_background_object(create_mallfloor1_1906(10976, 240), 3);
    add_background_object(create_mallfloor1_1906(11488, 240), 3);
    add_background_object(create_mallfloor1_1906(11360, 240), 3);
    add_background_object(create_mallfloor1_1906(11232, 240), 3);
    add_background_object(create_mallfloor1_1906(11104, 240), 3);
    add_background_object(create_mallfloor1_1906(11488, 144), 3);
    add_background_object(create_mallfloor1_1906(11360, 144), 3);
    add_background_object(create_mallfloor1_1906(11232, 144), 3);
    add_background_object(create_mallfloor1_1906(11104, 144), 3);
    add_background_object(create_mallfloor1_1906(10976, 144), 3);
    add_background_object(create_mallfloor1_1906(10720, 48), 3);
    add_background_object(create_mallfloor1_1906(11488, 48), 3);
    add_background_object(create_mallfloor1_1906(11360, 48), 3);
    add_background_object(create_mallfloor1_1906(11232, 48), 3);
    add_background_object(create_mallfloor1_1906(11104, 48), 3);
    add_background_object(create_mallfloor3_1905(10720, 0), 3);
    add_background_object(create_mallfloor3_1905(11104, 0), 3);
    add_background_object(create_mallfloor3_1905(11232, 0), 3);
    add_background_object(create_mallfloor3_1905(11360, 0), 3);
    add_background_object(create_mallfloor3_1905(11488, 0), 3);
    add_background_object(create_mallfloor6_1935(10976, 384), 3);
    add_background_object(create_mallfloor6_1935(10976, 336), 3);
    add_background_object(create_mallfloor6_1935(10976, 288), 3);
    add_background_object(create_mallfloor6_1935(10976, 240), 3);
    add_background_object(create_mallfloor6_1935(10976, 192), 3);
    add_background_object(create_mallfloor6_1935(10976, 144), 3);
    add_background_object(create_mallfloor6_1935(10720, 96), 3);
    add_background_object(create_mallfloor6_1935(10720, 48), 3);
    add_background_object(create_mallscalecolumn2_1904(10976, 432), 3);
    add_background_object(create_mallfloor1_1906(11616, 336), 3);
    add_background_object(create_mallfloor1_1906(11616, 240), 3);
    add_background_object(create_mallfloor1_1906(11616, 144), 3);
    add_background_object(create_mallfloor1_1906(11616, 48), 3);
    add_background_object(create_mallfloor3_1905(11616, 0), 3);
    add_background_object(create_mallscalecolumn1_1903(11504, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(11504, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(11504, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(11504, 448), 3);
    add_background_object(create_mallscalecolumn2_1904(11504, 432), 3);
    add_background_object(create_fnlockedbike_1827(7504, 1024), 3);
    add_background_object(create_velvetrope_1946(7472, 1024), 3);
    add_background_object(create_velvetrope_1946(7528, 1024), 3);
    add_background_object(create_mallfloor3_1905(448, 912), 3);
    add_background_object(create_mallfloor1_1906(448, 816), 3);
    add_background_object(create_mallfloor1_1906(448, 720), 3);
    add_background_object(create_mallfloor3_1905(448, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 96), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 64), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 160), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 128), 3);
    add_background_object(create_mallfloor3_1905(6640, 496), 3);
    add_background_object(create_mallfloor3_1905(6896, 496), 3);
    add_background_object(create_mallfloor3_1905(7152, 496), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 400), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 464), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 432), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 368), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 304), 3);
    add_background_object(create_mosaicwall2_1902(6720, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 272), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 240), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 208), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 176), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 144), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 112), 3);
    add_background_object(create_mallfloor3_1905(6640, -32), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 80), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 48), 3);
    add_background_object(create_mallscalecolumn1_1903(6640, 16), 3);
    add_background_object(create_mallfloor6_1935(6896, 16), 3);
    add_background_object(create_mallfloor6_1935(7024, 64), 3);
    add_background_object(create_mallfloor6_1935(7152, 112), 3);
    add_background_object(create_mallfloor6_1935(7280, 160), 3);
    add_background_object(create_mallfloor6_1935(7408, 208), 3);
    add_background_object(create_mallfloor6_1935(7408, 256), 3);
    add_background_object(create_mallfloor6_1935(7408, 304), 3);
    add_background_object(create_mallfloor6_1935(7408, 352), 3);
    add_background_object(create_mallfloor6_1935(7408, 400), 3);
    add_background_object(create_mallfloor6_1935(7408, 448), 3);
    add_background_object(create_mallfloor6_1935(7408, 496), 3);
    add_background_object(create_mallfloor6_1935(7408, 544), 3);
    add_background_object(create_mallfloor6_1935(7408, 592), 3);
    add_background_object(create_mallfloor6_1935(7264, 592), 3);
    add_background_object(create_mallfloor6_1935(7264, 544), 3);
    add_background_object(create_mallfloor6_1935(7264, 496), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 464), 3);
    add_background_object(create_mosaicwall2_1902(7184, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 400), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 432), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 368), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 304), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 272), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 240), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 208), 3);
    add_background_object(create_mallscalecolumn1_1903(7200, 176), 3);
    add_background_object(create_mallscalecolumn2_1904(7200, 160), 3);
    add_background_object(create_mallscalecolumn2_1904(6640, 16), 3);
    add_background_object(create_gachaponbase_1865(6792, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 320), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 288), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 256), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 224), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 192), 3);
    add_background_object(create_mallscalecolumn1_1903(6344, 352), 3);
    add_background_object(create_mallscalecolumn1_1903(6280, 384), 3);
    add_background_object(create_birchtree_1861(6272, 400), 3);
    add_background_object(create_mallscalecolumn2_1904(6280, 368), 3);
    add_background_object(create_mallfloor1_1906(10864, 1152), 3);
    add_background_object(create_mallfloor1_1906(10864, 1056), 3);
    add_background_object(create_mallfloor1_1906(10736, 1152), 3);
    add_background_object(create_mallfloor1_1906(10736, 1056), 3);
    add_background_object(create_mallfloor1_1906(10608, 1152), 3);
    add_background_object(create_mallfloor1_1906(10608, 1056), 3);
    add_background_object(create_mallfloor3_1905(10720, 576), 3);
    add_background_object(create_mallfloor6_1935(10720, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 1024), 3);
    add_background_object(create_mallscalecolumn2_1904(10720, 624), 3);
    add_background_object(create_mallscalecolumn1_1903(11224, 928), 3);
    add_background_object(create_mallfloor1_1906(11552, 720), 3);
    add_background_object(create_mallfloor6_1935(11552, 720), 3);
    add_background_object(create_mallfloor6_1935(11552, 768), 3);
    add_background_object(create_mallfloor6_1935(11664, 720), 3);
    add_background_object(create_mallfloor6_1935(11664, 768), 3);
    add_background_object(create_mallfloor1_1906(11552, 816), 3);
    add_background_object(create_mallfloor6_1935(11552, 816), 3);
    add_background_object(create_mallfloor6_1935(11552, 864), 3);
    add_background_object(create_mallfloor6_1935(11664, 816), 3);
    add_background_object(create_mallfloor6_1935(11664, 864), 3);
    add_background_object(create_mallfloor1_1906(11552, 912), 3);
    add_background_object(create_mallfloor6_1935(11552, 912), 3);
    add_background_object(create_mallfloor6_1935(11552, 960), 3);
    add_background_object(create_mallfloor6_1935(11664, 912), 3);
    add_background_object(create_mallfloor6_1935(11664, 960), 3);
    add_background_object(create_mallfloor3_1905(11552, 1008), 3);
    add_background_object(create_mallfloor6_1935(11552, 1008), 3);
    add_background_object(create_mallfloor6_1935(11664, 1008), 3);
    add_background_object(create_mallfloor3_1905(10848, 576), 3);
    add_background_object(create_mallfloor3_1905(10992, 1104), 3);
    add_background_object(create_mallfloor8_1943(11104, 1056), 3);
    add_background_object(create_mallfloor8_1943(11088, 1080), 3);
    add_background_object(create_mallfloor8_1943(11056, 1080), 3);
    add_background_object(create_mallfloor8_1943(11024, 1080), 3);
    add_background_object(create_mallfloor8_1943(10992, 1080), 3);
    add_background_object(create_mallfloor6_1935(10976, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 416), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 352), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 320), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 288), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 256), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 224), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 192), 3);
    add_background_object(create_mallfloor1_1906(10848, 48), 3);
    add_background_object(create_mallfloor3_1905(10848, 0), 3);
    add_background_object(create_mallfloor1_1906(10976, 48), 3);
    add_background_object(create_mallfloor3_1905(10976, 0), 3);
    add_background_object(create_mallscalecolumn1_1903(10720, 160), 3);
    add_background_object(create_mallscalecolumn2_1904(10720, 144), 3);
    add_background_object(create_mallfloor6_1935(10720, 0), 3);
    add_background_object(create_edgeoverlay_1820(816, 1056), 3);
    add_background_object(create_edgeoverlay_1820(1392, 864), 3);
    add_background_object(create_edgeoverlay_1820(1256, 1056), 3);
    add_background_object(create_edgeoverlay_1820(2280, 864), 3);
    add_background_object(create_edgeoverlay_1820(7152, 864), 3);
    add_object(create_enemydusterarm2_1953(3883, 1226), 3);
    add_object(create_enemydusterarm2_1953(3659, 762), 3);
    add_object(create_enemydusterarm2_1953(7459, 842), 3);
    add_object(create_enemydusterarm1_1954(3896, 1191), 3);
    add_object(create_enemydusterarm1_1954(3672, 727), 3);
    add_object(create_enemydusterarm1_1954(7472, 807), 3);
    add_object(create_objectcrystal_296(10661, 818), 3);
    add_object(create_objectcrystal_296(10661, 778), 3);
    add_object(create_objectcrystal_296(10661, 738), 3);
    add_object(create_objectcrystal_296(10661, 698), 3);
    add_object(create_keyboard_1955(11424, 568), 3);
    add_object(create_keyboard_1955(11376, 568), 3);
    add_object(create_keyboard_1955(11328, 568), 3);
    add_object(create_keyboard_1955(11280, 568), 3);
    add_object(create_keyboard_1955(11232, 568), 3);
    add_object(create_keyboard_1955(11184, 568), 3);
    add_object(create_keyboard_1955(11136, 568), 3);
    add_object(create_keyboard_1955(11088, 568), 3);
    add_object(create_restroommen_1956(7992, 1024), 3);
    add_object(create_restroomwomen_1957(7832, 1024), 3);
    add_object(create_enemyroller_1958(7663, 1032), 3);
    add_object(create_enemyroller_1958(8047, 1032), 3);
    add_object(create_discolight_1959(0, 0), 3);
    add_object(create_layer0loop2_1758(6306, 784), 3);
    add_object(create_layer0loop2_1758(6258, 832), 3);
    add_object(create_layer0loop4_1960(6210, 880), 3);
    add_object(create_layer0loop5_1961(6128, 928), 3);
    add_object(create_restroommen_1956(4968, 1144), 3);
    add_object(create_restroomwomen_1957(5112, 1144), 3);
    add_object(create_restroommen_1956(2104, 1024), 3);
    add_object(create_restroomwomen_1957(2232, 1024), 3);
    add_object(create_restroomwomen_1957(1080, 1216), 3);
    add_object(create_yellowspringleft_453(4832, 1176), 3);
    add_object(create_enemyballoon_1962(1800, 584), 3);
    add_object(create_enemyballoon_1962(3504, 984), 3);
    add_object(create_enemyroller_1958(4263, 1224), 3);
    add_object(create_enemyroller_1958(4199, 1224), 3);
    add_object(create_sign_368(11992, -51), 3);
    add_object(create_playerstartingpoint_375(45, 1229), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_581(-216, 168), 3);
    add_object(create_objectjumppad_1526(-296, 168), 3);
    add_object(create_cameratriggerboss_441(6928, -384), 3);
    add_object(create_objectfuel_547(-252, 1212), 3);
    add_object(create_lamppostfront_1793(256, 1186), 3);
    add_object(create_enemylimiter_367(-371, 1554), 3);
    add_object(create_escalatorfront1_1964(568, 1216), 3);
    add_object(create_escalatorfront2_1965(2504, 1024), 3);
    add_object(create_escalatorfront1_1964(600, 1184), 3);
    add_object(create_escalatorfront1_1964(632, 1152), 3);
    add_object(create_escalatorfront1_1964(664, 1120), 3);
    add_object(create_escalatorfront1_1964(696, 1088), 3);
    add_object(create_escalatorfront1_1964(728, 1056), 3);
    add_object(create_escalatorleft_1966(2500, 1024), 3);
    add_object(create_escalatorfront2_1965(2472, 992), 3);
    add_object(create_escalatorfront2_1965(2440, 960), 3);
    add_object(create_escalatorfront2_1965(2408, 928), 3);
    add_object(create_escalatorfront2_1965(2376, 896), 3);
    add_object(create_escalatorfront2_1965(2344, 864), 3);
    add_object(create_fountainfront_1967(160, 1168), 3);
    add_object(create_fountainfront2_1968(136, 1168), 3);
    add_object(create_fountainfront2_1968(208, 1168), 3);
    add_object(create_laddertop_374(-340, 1199), 3);
    add_object(create_levelwaterplatform_1969(136, 1168), 3);
    add_object(create_fountainfront_1967(320, 1168), 3);
    add_object(create_fountainfront2_1968(296, 1168), 3);
    add_object(create_fountainfront2_1968(368, 1168), 3);
    add_object(create_levelwaterplatform_1969(296, 1168), 3);
    add_object(create_fountainfront_1967(944, 976), 3);
    add_object(create_fountainfront2_1968(920, 976), 3);
    add_object(create_fountainfront2_1968(992, 976), 3);
    add_object(create_levelwaterplatform_1969(920, 976), 3);
    add_object(create_lamppostfront_1793(96, 1186), 3);
    add_object(create_lamppostfront_1793(416, 1186), 3);
    add_object(create_objectcrystal_296(365, 1034), 3);
    add_object(create_objectcrystal_296(309, 1034), 3);
    add_object(create_objectcrystal_296(205, 1034), 3);
    add_object(create_objectcrystal_296(149, 1034), 3);
    add_object(create_escalatorfront2_1965(1480, 1216), 3);
    add_object(create_escalatorleft_1966(1476, 1216), 3);
    add_object(create_escalatorfront2_1965(1448, 1184), 3);
    add_object(create_escalatorfront2_1965(1416, 1152), 3);
    add_object(create_escalatorfront2_1965(1384, 1120), 3);
    add_object(create_escalatorfront2_1965(1352, 1088), 3);
    add_object(create_escalatorfront2_1965(1320, 1056), 3);
    add_object(create_objectchair_1794(965, 1225), 3);
    add_object(create_objectchair_1794(1221, 1225), 3);
    add_object(create_objectchair_1794(2085, 841), 3);
    add_object(create_switchwallplate_1183(1648, 1200), 3);
    add_object(create_gimmickteetertotter_1842(8624, 1000), 3);
    add_object(create_objectdiscoball_1970(3297, 960), 3);
    add_object(create_objectdiscoball2_1971(3312, 1032), 3);
    add_object(create_enemyroller_1958(1135, 1224), 3);
    add_object(create_enemyroller_1958(2223, 840), 3);
    add_object(create_enemyroller_1958(1711, 888), 3);
    add_object(create_enemyroller_1958(1039, 1224), 3);
    add_object(create_enemyroller_1958(495, 1224), 3);
    add_object(create_enemyroller_1958(1103, 1032), 3);
    add_object(create_enemyroller_1958(1039, 1032), 3);
    add_object(create_enemydustermouth_1972(3913, 1230), 3);
    add_object(create_enemyduster_1973(3868, 1232), 3);
    add_object(create_enemylimiter_367(3837, 1234), 3);
    add_object(create_enemylimiter_367(4181, 1234), 3);
    add_object(create_objectcrystal_296(1005, 826), 3);
    add_object(create_objectcrystal_296(1045, 826), 3);
    add_object(create_objectcrystal_296(1085, 826), 3);
    add_object(create_objectcrystal_296(885, 1234), 3);
    add_object(create_objectcrystal_296(909, 1210), 3);
    add_object(create_objectcrystal_296(1373, 1234), 3);
    add_object(create_objectcrystal_296(1405, 1234), 3);
    add_object(create_objectcrystal_296(1437, 1234), 3);
    add_object(create_objectcrystal_296(1053, 1170), 3);
    add_object(create_objectcrystal_296(1021, 1170), 3);
    add_object(create_objectcrystal_296(1085, 1170), 3);
    add_object(create_objectcrystal_296(941, 962), 3);
    add_object(create_objectcrystal_296(981, 962), 3);
    add_object(create_objectcrystal_296(1645, 1178), 3);
    add_object(create_objectcrystal_296(1621, 1178), 3);
    add_object(create_objectcrystal_296(1597, 1178), 3);
    add_object(create_objectcrystal_296(1573, 1178), 3);
    add_object(create_objectparasol_1974(3648, 1120), 3);
    add_object(create_objectparasol_1974(3760, 1168), 3);
    add_object(create_objectparasol_1974(3760, 1096), 3);
    add_object(create_objectparasol_1974(3760, 1024), 3);
    add_object(create_objectparasol_1974(1856, 832), 3);
    add_object(create_objectparasol_1974(1728, 832), 3);
    add_object(create_turningspring_1975(2848, 840), 3);
    add_object(create_turningspring_1975(2944, 840), 3);
    add_object(create_enemyflarecannon_1835(3460, 520), 3);
    add_object(create_effectflareburst_1803(-328, 1104), 3);
    add_object(create_objectpetal_319(177, 1033), 3);
    add_object(create_objectpetal_319(337, 1033), 3);
    add_object(create_gimmickhangingidleswitch_1273(3889, 336), 3);
    add_object(create_gachapondoor_1873(3808, 416), 3);
    add_object(create_gachaponfront_1874(3847, 376), 3);
    add_object(create_gimmickhangingmovingstopper_1976(2256, 696), 3);
    add_object(create_gimmickhangingmovingsensor_1977(1617, 757), 3);
    add_object(create_gimmickhangingmovingbar_1978(1616, 696), 3);
    add_object(create_gimmickhangingmovingwheel_1979(1620, 700), 3);
    add_object(create_levelmovingplatform1_1980(4464, 1200), 3);
    add_object(create_levelmovingplatform1_1980(4592, 1200), 3);
    add_object(create_levelmovingplatform1_1980(4720, 1200), 3);
    add_object(create_objectcrystal_296(4933, 954), 3);
    add_object(create_objectcrystal_296(4957, 954), 3);
    add_object(create_objectcrystal_296(4997, 954), 3);
    add_object(create_objectcrystal_296(5021, 954), 3);
    add_object(create_redspringup_457(5064, 976), 3);
    add_object(create_gimmickhangingmovingstopper_1976(4504, 888), 3);
    add_object(create_gimmickhangingmovingsensor_1977(3921, 949), 3);
    add_object(create_gimmickhangingmovingbar_1978(3920, 888), 3);
    add_object(create_gimmickhangingmovingwheel_1979(3924, 892), 3);
    add_object(create_objectcrystal_296(2557, 194), 3);
    add_object(create_objectcrystal_296(2589, 194), 3);
    add_object(create_objectcrystal_296(2557, 234), 3);
    add_object(create_objectcrystal_296(2589, 234), 3);
    add_object(create_objectcrystal_296(2621, 194), 3);
    add_object(create_objectcrystal_296(2653, 194), 3);
    add_object(create_objectcrystal_296(2621, 234), 3);
    add_object(create_objectcrystal_296(2653, 234), 3);
    add_object(create_objectcrystal_296(2685, 194), 3);
    add_object(create_objectcrystal_296(2717, 194), 3);
    add_object(create_objectcrystal_296(2685, 234), 3);
    add_object(create_objectcrystal_296(2717, 234), 3);
    add_object(create_objectcrystal_296(2749, 194), 3);
    add_object(create_objectcrystal_296(2781, 194), 3);
    add_object(create_objectcrystal_296(2749, 234), 3);
    add_object(create_objectcrystal_296(2781, 234), 3);
    add_object(create_objectcrystal_296(2557, 274), 3);
    add_object(create_objectcrystal_296(2589, 274), 3);
    add_object(create_objectcrystal_296(2621, 274), 3);
    add_object(create_objectcrystal_296(2653, 274), 3);
    add_object(create_objectcrystal_296(2685, 274), 3);
    add_object(create_objectcrystal_296(2717, 274), 3);
    add_object(create_objectcrystal_296(2717, 314), 3);
    add_object(create_objectcrystal_296(2749, 274), 3);
    add_object(create_objectcrystal_296(2781, 274), 3);
    add_object(create_objectcrystal_296(2749, 314), 3);
    add_object(create_objectcrystal_296(2781, 314), 3);
    add_object(create_objectcrystal_296(2301, 194), 3);
    add_object(create_objectcrystal_296(2333, 194), 3);
    add_object(create_objectcrystal_296(2301, 234), 3);
    add_object(create_objectcrystal_296(2333, 234), 3);
    add_object(create_objectcrystal_296(2365, 194), 3);
    add_object(create_objectcrystal_296(2397, 194), 3);
    add_object(create_objectcrystal_296(2365, 234), 3);
    add_object(create_objectcrystal_296(2397, 234), 3);
    add_object(create_objectcrystal_296(2429, 194), 3);
    add_object(create_objectcrystal_296(2461, 194), 3);
    add_object(create_objectcrystal_296(2429, 234), 3);
    add_object(create_objectcrystal_296(2461, 234), 3);
    add_object(create_objectcrystal_296(2493, 194), 3);
    add_object(create_objectcrystal_296(2525, 194), 3);
    add_object(create_objectcrystal_296(2493, 234), 3);
    add_object(create_objectcrystal_296(2525, 234), 3);
    add_object(create_objectcrystal_296(2525, 274), 3);
    add_object(create_objectcrystal_296(2813, 194), 3);
    add_object(create_objectcrystal_296(2845, 194), 3);
    add_object(create_objectcrystal_296(2813, 234), 3);
    add_object(create_objectcrystal_296(2845, 234), 3);
    add_object(create_objectcrystal_296(2877, 194), 3);
    add_object(create_objectcrystal_296(2909, 194), 3);
    add_object(create_objectcrystal_296(2877, 234), 3);
    add_object(create_objectcrystal_296(2909, 234), 3);
    add_object(create_objectcrystal_296(2941, 234), 3);
    add_object(create_objectcrystal_296(2973, 234), 3);
    add_object(create_objectcrystal_296(2813, 274), 3);
    add_object(create_objectcrystal_296(2845, 274), 3);
    add_object(create_objectcrystal_296(2813, 314), 3);
    add_object(create_objectcrystal_296(2845, 314), 3);
    add_object(create_objectcrystal_296(2877, 274), 3);
    add_object(create_objectcrystal_296(2909, 274), 3);
    add_object(create_objectcrystal_296(2877, 314), 3);
    add_object(create_objectcrystal_296(2909, 314), 3);
    add_object(create_objectcrystal_296(2941, 274), 3);
    add_object(create_objectcrystal_296(2973, 274), 3);
    add_object(create_objectcrystal_296(2941, 314), 3);
    add_object(create_objectcrystal_296(2973, 314), 3);
    add_object(create_objectcrystal_296(3005, 274), 3);
    add_object(create_objectcrystal_296(2557, 114), 3);
    add_object(create_objectcrystal_296(2589, 114), 3);
    add_object(create_objectcrystal_296(2557, 154), 3);
    add_object(create_objectcrystal_296(2589, 154), 3);
    add_object(create_objectcrystal_296(2621, 114), 3);
    add_object(create_objectcrystal_296(2653, 114), 3);
    add_object(create_objectcrystal_296(2621, 154), 3);
    add_object(create_objectcrystal_296(2653, 154), 3);
    add_object(create_objectcrystal_296(2685, 114), 3);
    add_object(create_objectcrystal_296(2717, 114), 3);
    add_object(create_objectcrystal_296(2685, 154), 3);
    add_object(create_objectcrystal_296(2717, 154), 3);
    add_object(create_objectcrystal_296(2749, 154), 3);
    add_object(create_objectcrystal_296(2781, 154), 3);
    add_object(create_objectcrystal_296(2301, 114), 3);
    add_object(create_objectcrystal_296(2333, 114), 3);
    add_object(create_objectcrystal_296(2301, 154), 3);
    add_object(create_objectcrystal_296(2333, 154), 3);
    add_object(create_objectcrystal_296(2365, 114), 3);
    add_object(create_objectcrystal_296(2397, 114), 3);
    add_object(create_objectcrystal_296(2365, 154), 3);
    add_object(create_objectcrystal_296(2397, 154), 3);
    add_object(create_objectcrystal_296(2429, 114), 3);
    add_object(create_objectcrystal_296(2461, 114), 3);
    add_object(create_objectcrystal_296(2429, 154), 3);
    add_object(create_objectcrystal_296(2461, 154), 3);
    add_object(create_objectcrystal_296(2493, 114), 3);
    add_object(create_objectcrystal_296(2525, 114), 3);
    add_object(create_objectcrystal_296(2493, 154), 3);
    add_object(create_objectcrystal_296(2525, 154), 3);
    add_object(create_objectcrystal_296(2813, 154), 3);
    add_object(create_objectcrystal_296(2845, 154), 3);
    add_object(create_objectcrystal_296(2909, 354), 3);
    add_object(create_objectcrystal_296(2941, 354), 3);
    add_object(create_objectcrystal_296(2109, 194), 3);
    add_object(create_objectcrystal_296(2141, 194), 3);
    add_object(create_objectcrystal_296(2109, 234), 3);
    add_object(create_objectcrystal_296(2141, 234), 3);
    add_object(create_objectcrystal_296(2173, 194), 3);
    add_object(create_objectcrystal_296(2205, 194), 3);
    add_object(create_objectcrystal_296(2173, 234), 3);
    add_object(create_objectcrystal_296(2205, 234), 3);
    add_object(create_objectcrystal_296(2237, 194), 3);
    add_object(create_objectcrystal_296(2269, 194), 3);
    add_object(create_objectcrystal_296(2237, 234), 3);
    add_object(create_objectcrystal_296(2269, 234), 3);
    add_object(create_objectcrystal_296(2109, 114), 3);
    add_object(create_objectcrystal_296(2141, 114), 3);
    add_object(create_objectcrystal_296(2109, 154), 3);
    add_object(create_objectcrystal_296(2141, 154), 3);
    add_object(create_objectcrystal_296(2173, 114), 3);
    add_object(create_objectcrystal_296(2205, 114), 3);
    add_object(create_objectcrystal_296(2173, 154), 3);
    add_object(create_objectcrystal_296(2205, 154), 3);
    add_object(create_objectcrystal_296(2237, 114), 3);
    add_object(create_objectcrystal_296(2269, 114), 3);
    add_object(create_objectcrystal_296(2237, 154), 3);
    add_object(create_objectcrystal_296(2269, 154), 3);
    add_object(create_objectcrystal_296(2877, 354), 3);
    add_object(create_redspringupleft_456(3328, 560), 3);
    add_object(create_objectpetal_319(4025, 953), 3);
    add_object(create_objectpetal_319(4097, 953), 3);
    add_object(create_objectpetal_319(4169, 953), 3);
    add_object(create_objectpetal_319(4241, 953), 3);
    add_object(create_levelmovingplatform1_1980(5232, 1200), 3);
    add_object(create_enemydustermouth_1972(3689, 766), 3);
    add_object(create_enemyduster_1973(3644, 768), 3);
    add_object(create_enemylimiter_367(3613, 770), 3);
    add_object(create_enemylimiter_367(3773, 770), 3);
    add_object(create_objectpetal_319(3137, 705), 3);
    add_object(create_objectpetal_319(3105, 729), 3);
    add_object(create_objectcodec_371(3970, 717), 3);
    add_object(create_redspringup_457(4128, 768), 3);
    add_object(create_redspringup_457(4160, 768), 3);
    add_object(create_escalatorfront1_1964(1272, 896), 3);
    add_object(create_escalatorfront1_1964(1240, 928), 3);
    add_object(create_escalatorfront1_1964(1208, 960), 3);
    add_object(create_escalatorfront1_1964(1176, 992), 3);
    add_object(create_escalatorfront1_1964(1144, 1024), 3);
    add_object(create_escalatorfront1_1964(1304, 864), 3);
    add_object(create_escalatorright_1981(1188, 1024), 3);
    add_object(create_monitorcrate_426(208, 640), 3);
    add_object(create_monitorrings_424(1584, 1072), 3);
    add_object(create_hazardspikesup_1784(1528, 832), 3);
    add_object(create_objectpetal_319(1793, 777), 3);
    add_object(create_objectpetal_319(1857, 777), 3);
    add_object(create_objectpetal_319(1921, 777), 3);
    add_object(create_levelmovingplatform1_1980(5616, 912), 3);
    add_object(create_gimmickhangingidleswitch_1273(6017, 848), 3);
    add_object(create_gachapondoor_1873(5936, 928), 3);
    add_object(create_gachaponfront_1874(5975, 888), 3);
    add_object(create_fountainfront_1967(5152, 560), 3);
    add_object(create_fountainfront2_1968(5128, 560), 3);
    add_object(create_fountainfront2_1968(5200, 560), 3);
    add_object(create_levelwaterplatform_1969(5128, 560), 3);
    add_object(create_enemycoilpiece1_1766(5936, 638), 3);
    add_object(create_enemycoilpiece3_1767(5935, 638), 3);
    add_object(create_enemycoilpiece2_1768(5936, 638), 3);
    add_object(create_enemycoilpiece4_1769(5935, 638), 3);
    add_object(create_enemycoil_1770(5936, 638), 3);
    add_object(create_enemylimiter_367(5805, 626), 3);
    add_object(create_enemylimiter_367(5829, 626), 3);
    add_object(create_enemylimiter_367(6093, 626), 3);
    add_object(create_enemylimiter_367(6069, 626), 3);
    add_object(create_enemysuperturretus_1843(2395, 1008), 3);
    add_object(create_enemycoilflip_1771(-280, 1008), 3);
    add_object(create_monitorwatershield_344(2152, 1024), 3);
    add_object(create_gimmicklanternbridge1_1742(4376, 448), 3);
    add_object(create_gimmicklanternbridge2_1743(4376, 416), 3);
    add_object(create_gimmicklanternbridge3_1744(4384, 416), 3);
    add_object(create_gimmicklanternbridge4_1745(4392, 416), 3);
    add_object(create_gimmicklanternbridge5_1746(4400, 416), 3);
    add_object(create_gimmicklanternbridge6_1747(4408, 416), 3);
    add_object(create_gimmicklanternbridge7_1748(4416, 416), 3);
    add_object(create_gimmicklanternbridge8_1749(4424, 416), 3);
    add_object(create_levelmovingplatform2_1982(4048, 208), 3);
    add_object(create_layer0loop3_1872(6352, 712), 3);
    add_object(create_layer1loop2_1759(6208, 760), 3);
    add_object(create_layer1loop2_1759(6256, 808), 3);
    add_object(create_layer1loop2_1759(6304, 856), 3);
    add_object(create_layerchangeswitch_421(6152, 632), 3);
    add_object(create_layerchangeswitch_421(6152, 568), 3);
    add_object(create_layerchangeswitch2_1255(6480, 760), 3);
    add_object(create_layerchangeswitch2_1255(6104, 896), 3);
    add_object(create_layerchangeswitch2_1255(6104, 832), 3);
    add_object(create_layerchangeswitch2_1255(6104, 768), 3);
    add_object(create_layerchangeswitch_421(6480, 984), 3);
    add_object(create_objectcrystal_296(5837, 754), 3);
    add_object(create_objectcrystal_296(6037, 754), 3);
    add_object(create_objectcrystal_296(5901, 754), 3);
    add_object(create_objectcrystal_296(5973, 754), 3);
    add_object(create_objectcrystal_296(5869, 754), 3);
    add_object(create_objectcrystal_296(6005, 754), 3);
    add_object(create_objectparasol_1974(6448, 1072), 3);
    add_object(create_objectparasol_1974(6576, 1072), 3);
    add_object(create_objectparasol_1974(6320, 1072), 3);
    add_object(create_objectdiscoball_1970(4961, 88), 3);
    add_object(create_objectdiscoball2_1971(4976, 160), 3);
    add_object(create_escalatorfront1_1964(6872, 1056), 3);
    add_object(create_escalatorfront1_1964(6840, 1088), 3);
    add_object(create_escalatorfront1_1964(6808, 1120), 3);
    add_object(create_escalatorright_1981(6852, 1120), 3);
    add_object(create_escalatorfront1_1964(7064, 864), 3);
    add_object(create_escalatorfront1_1964(6904, 1024), 3);
    add_object(create_layerchangeswitch_421(6480, 1040), 3);
    add_object(create_layerchangeswitch_421(6480, 1096), 3);
    add_object(create_enemysuperturretus_1843(6251, 1112), 3);
    add_object(create_escalatorfront1_1964(7032, 896), 3);
    add_object(create_escalatorfront1_1964(6936, 992), 3);
    add_object(create_escalatorfront1_1964(6968, 960), 3);
    add_object(create_escalatorfront1_1964(7000, 928), 3);
    add_object(create_objectcodec_371(7127, 1125), 3);
    add_object(create_objectdiscoball_1970(5305, 192), 3);
    add_object(create_objectdiscoball2_1971(5320, 264), 3);
    add_object(create_objectcrystal_296(6141, 1026), 3);
    add_object(create_objectcrystal_296(6181, 1018), 3);
    add_object(create_objectcrystal_296(6221, 994), 3);
    add_object(create_objectcrystal_296(6261, 962), 3);
    add_object(create_objectcrystal_296(6301, 922), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheelpiece_1735(5552, 464), 3);
    add_object(create_levelferriswheel1_1780(5552, 464), 3);
    add_object(create_levelferriswheel2_1781(5552, 464), 3);
    add_object(create_levelferriswheel3_1782(5552, 464), 3);
    add_object(create_levelferriswheel4_1783(5552, 464), 3);
    add_object(create_objectpetal_319(5153, 545), 3);
    add_object(create_objectpetal_319(5185, 545), 3);
    add_object(create_enemysuperturretus_1843(7051, 808), 3);
    add_object(create_enemysuperturretus_1843(7203, 760), 3);
    add_object(create_yellowspringupleft_449(4880, 200), 3);
    add_object(create_levelmovingplatform2_1982(4544, 216), 3);
    add_object(create_yellowspringup_451(4472, 456), 3);
    add_object(create_yellowspringup_451(4504, 456), 3);
    add_object(create_yellowspringup_451(4536, 456), 3);
    add_object(create_yellowspringup_451(4568, 456), 3);
    add_object(create_yellowspringdown_454(4376, 496), 3);
    add_object(create_yellowspringdown_454(4408, 496), 3);
    add_object(create_yellowspringdown_454(4440, 496), 3);
    add_object(create_yellowspringdown_454(4472, 496), 3);
    add_object(create_yellowspringdown_454(4504, 496), 3);
    add_object(create_yellowspringdown_454(4536, 496), 3);
    add_object(create_yellowspringdown_454(4568, 496), 3);
    add_object(create_levelmovingplatform2_1982(4736, 216), 3);
    add_object(create_objectcrystal_296(4509, 170), 3);
    add_object(create_objectcrystal_296(4581, 170), 3);
    add_object(create_objectcrystal_296(4533, 170), 3);
    add_object(create_objectcrystal_296(4557, 170), 3);
    add_object(create_levelmovingplatform2_1982(4352, 216), 3);
    add_object(create_objectparasol_1974(6704, 1072), 3);
    add_object(create_objectparasol_1974(6704, 1000), 3);
    add_object(create_enemysuperturretus_1843(4259, 128), 3);
    add_object(create_enemydustermouth_1972(7489, 846), 3);
    add_object(create_enemyduster_1973(7444, 848), 3);
    add_object(create_enemylimiter_367(7413, 850), 3);
    add_object(create_enemylimiter_367(7573, 850), 3);
    add_object(create_laddertop_374(7736, 887), 3);
    add_object(create_objectcrystal_296(5013, 450), 3);
    add_object(create_objectcrystal_296(4973, 450), 3);
    add_object(create_objectcrystal_296(5013, 410), 3);
    add_object(create_objectcrystal_296(4973, 410), 3);
    add_object(create_objectcrystal_296(5013, 370), 3);
    add_object(create_objectcrystal_296(4973, 370), 3);
    add_object(create_objectcrystal_296(5013, 330), 3);
    add_object(create_objectcrystal_296(4973, 330), 3);
    add_object(create_objectcrystal_296(4933, 450), 3);
    add_object(create_objectcrystal_296(4893, 450), 3);
    add_object(create_objectcrystal_296(4933, 410), 3);
    add_object(create_objectcrystal_296(4893, 410), 3);
    add_object(create_objectcrystal_296(4933, 370), 3);
    add_object(create_objectcrystal_296(4893, 370), 3);
    add_object(create_objectcrystal_296(4933, 330), 3);
    add_object(create_objectcrystal_296(4893, 330), 3);
    add_object(create_objectcrystal_296(4853, 450), 3);
    add_object(create_objectcrystal_296(4813, 450), 3);
    add_object(create_objectcrystal_296(4853, 410), 3);
    add_object(create_objectcrystal_296(4813, 410), 3);
    add_object(create_objectcrystal_296(4853, 370), 3);
    add_object(create_objectcrystal_296(4813, 370), 3);
    add_object(create_objectcrystal_296(4853, 330), 3);
    add_object(create_objectcrystal_296(4813, 330), 3);
    add_object(create_objectcrystal_296(4773, 450), 3);
    add_object(create_objectcrystal_296(4733, 450), 3);
    add_object(create_objectcrystal_296(4773, 410), 3);
    add_object(create_objectcrystal_296(4733, 410), 3);
    add_object(create_objectcrystal_296(4773, 370), 3);
    add_object(create_objectcrystal_296(4733, 370), 3);
    add_object(create_objectcrystal_296(4773, 330), 3);
    add_object(create_objectcrystal_296(4733, 330), 3);
    add_object(create_objectcrystal_296(5013, 490), 3);
    add_object(create_objectcrystal_296(4973, 490), 3);
    add_object(create_objectcrystal_296(4933, 490), 3);
    add_object(create_objectcrystal_296(4893, 490), 3);
    add_object(create_objectcrystal_296(4853, 490), 3);
    add_object(create_objectcrystal_296(4813, 490), 3);
    add_object(create_objectcrystal_296(4773, 490), 3);
    add_object(create_objectcrystal_296(4733, 490), 3);
    add_object(create_objectcrystal_296(5013, 530), 3);
    add_object(create_objectcrystal_296(4973, 530), 3);
    add_object(create_objectcrystal_296(4933, 530), 3);
    add_object(create_objectcrystal_296(4893, 530), 3);
    add_object(create_objectcrystal_296(4853, 530), 3);
    add_object(create_objectcrystal_296(4813, 530), 3);
    add_object(create_objectcrystal_296(4773, 530), 3);
    add_object(create_objectcrystal_296(4733, 530), 3);
    add_object(create_objectcrystal_296(5013, 570), 3);
    add_object(create_objectcrystal_296(4973, 570), 3);
    add_object(create_objectcrystal_296(4933, 570), 3);
    add_object(create_objectcrystal_296(4893, 570), 3);
    add_object(create_objectcrystal_296(4853, 570), 3);
    add_object(create_objectcrystal_296(4813, 570), 3);
    add_object(create_objectcrystal_296(4773, 570), 3);
    add_object(create_objectcrystal_296(4733, 570), 3);
    add_object(create_objectcrystal_296(5053, 450), 3);
    add_object(create_objectcrystal_296(5053, 410), 3);
    add_object(create_objectcrystal_296(5053, 370), 3);
    add_object(create_objectcrystal_296(5053, 330), 3);
    add_object(create_objectcrystal_296(5053, 490), 3);
    add_object(create_objectcrystal_296(5053, 530), 3);
    add_object(create_objectcrystal_296(5053, 570), 3);
    add_object(create_objectcrystal_296(4693, 450), 3);
    add_object(create_objectcrystal_296(4693, 410), 3);
    add_object(create_objectcrystal_296(4693, 370), 3);
    add_object(create_objectcrystal_296(4693, 330), 3);
    add_object(create_objectcrystal_296(4693, 490), 3);
    add_object(create_objectcrystal_296(4693, 530), 3);
    add_object(create_objectcrystal_296(4693, 570), 3);
    add_object(create_objectcrystal_296(4653, 450), 3);
    add_object(create_objectcrystal_296(4653, 410), 3);
    add_object(create_objectcrystal_296(4653, 370), 3);
    add_object(create_objectcrystal_296(4653, 330), 3);
    add_object(create_objectcrystal_296(4653, 490), 3);
    add_object(create_objectcrystal_296(4653, 530), 3);
    add_object(create_objectcrystal_296(4653, 570), 3);
    add_object(create_gimmickhangingmovingstopper_1976(9136, 728), 3);
    add_object(create_gimmickhangingmovingsensor_1977(8233, 789), 3);
    add_object(create_gimmickhangingmovingbar_1978(8232, 728), 3);
    add_object(create_gimmickhangingmovingwheel_1979(8236, 732), 3);
    add_object(create_layerchangeto0_422(8400, 928), 3);
    add_object(create_layerchangeto0_422(8400, 992), 3);
    add_object(create_layer0loop6_1984(8816, 768), 3);
    add_object(create_layer0loop6_1984(8816, 672), 3);
    add_object(create_layerchangeswitch2_1255(8400, 808), 3);
    add_object(create_layerchangeswitch2_1255(8400, 744), 3);
    add_object(create_layerchangeswitch2_1255(8400, 680), 3);
    add_object(create_gimmickhangingmovingsensor_1977(8369, 549), 3);
    add_object(create_gimmickhangingmovingbar_1978(8368, 488), 3);
    add_object(create_gimmickhangingmovingwheel_1979(8372, 492), 3);
    add_object(create_gimmickhangingmovingstopper_1976(9136, 488), 3);
    add_object(create_yellowspringup_451(8944, 848), 3);
    add_object(create_gimmickhangingidleswitch_1273(7145, 384), 3);
    add_object(create_gachapondoor_1873(7064, 464), 3);
    add_object(create_yellowspringup_451(6480, 528), 3);
    add_object(create_yellowspringup_451(6448, 528), 3);
    add_object(create_turningspring_1975(9936, 552), 3);
    add_object(create_levelmovingplatform2_1982(9840, 712), 3);
    add_object(create_levelmovingplatform2_1982(10240, 616), 3);
    add_object(create_turningspring_1975(10400, 576), 3);
    add_object(create_levelmovingplatform2_1982(9704, 784), 3);
    add_object(create_levelmovingplatform2_1982(9936, 712), 3);
    add_object(create_objectcrystal_296(8461, 562), 3);
    add_object(create_objectcrystal_296(8525, 562), 3);
    add_object(create_objectcrystal_296(8589, 562), 3);
    add_object(create_objectcrystal_296(8653, 562), 3);
    add_object(create_objectcrystal_296(8717, 562), 3);
    add_object(create_objectcrystal_296(8781, 562), 3);
    add_object(create_objectcrystal_296(8845, 562), 3);
    add_object(create_objectcrystal_296(8909, 562), 3);
    add_object(create_objectcrystal_296(9773, 186), 3);
    add_object(create_objectcrystal_296(9733, 186), 3);
    add_object(create_objectcrystal_296(9773, 146), 3);
    add_object(create_objectcrystal_296(9733, 146), 3);
    add_object(create_objectcrystal_296(9773, 106), 3);
    add_object(create_objectcrystal_296(9733, 106), 3);
    add_object(create_objectcrystal_296(9773, 66), 3);
    add_object(create_objectcrystal_296(9733, 66), 3);
    add_object(create_objectcrystal_296(9693, 186), 3);
    add_object(create_objectcrystal_296(9653, 186), 3);
    add_object(create_objectcrystal_296(9693, 146), 3);
    add_object(create_objectcrystal_296(9653, 146), 3);
    add_object(create_objectcrystal_296(9693, 106), 3);
    add_object(create_objectcrystal_296(9653, 106), 3);
    add_object(create_objectcrystal_296(9693, 66), 3);
    add_object(create_objectcrystal_296(9653, 66), 3);
    add_object(create_objectcrystal_296(9613, 186), 3);
    add_object(create_objectcrystal_296(9573, 186), 3);
    add_object(create_objectcrystal_296(9613, 146), 3);
    add_object(create_objectcrystal_296(9573, 146), 3);
    add_object(create_objectcrystal_296(9613, 106), 3);
    add_object(create_objectcrystal_296(9573, 106), 3);
    add_object(create_objectcrystal_296(9613, 66), 3);
    add_object(create_objectcrystal_296(9573, 66), 3);
    add_object(create_objectcrystal_296(9533, 186), 3);
    add_object(create_objectcrystal_296(9493, 186), 3);
    add_object(create_objectcrystal_296(9533, 146), 3);
    add_object(create_objectcrystal_296(9493, 146), 3);
    add_object(create_objectcrystal_296(9533, 106), 3);
    add_object(create_objectcrystal_296(9493, 106), 3);
    add_object(create_objectcrystal_296(9533, 66), 3);
    add_object(create_objectcrystal_296(9493, 66), 3);
    add_object(create_objectcrystal_296(9773, 226), 3);
    add_object(create_objectcrystal_296(9733, 226), 3);
    add_object(create_objectcrystal_296(9693, 226), 3);
    add_object(create_objectcrystal_296(9653, 226), 3);
    add_object(create_objectcrystal_296(9613, 226), 3);
    add_object(create_objectcrystal_296(9573, 226), 3);
    add_object(create_objectcrystal_296(9533, 226), 3);
    add_object(create_objectcrystal_296(9493, 226), 3);
    add_object(create_objectcrystal_296(9773, 266), 3);
    add_object(create_objectcrystal_296(9733, 266), 3);
    add_object(create_objectcrystal_296(9693, 266), 3);
    add_object(create_objectcrystal_296(9653, 266), 3);
    add_object(create_objectcrystal_296(9613, 266), 3);
    add_object(create_objectcrystal_296(9573, 266), 3);
    add_object(create_objectcrystal_296(9533, 266), 3);
    add_object(create_objectcrystal_296(9493, 266), 3);
    add_object(create_objectcrystal_296(9773, 306), 3);
    add_object(create_objectcrystal_296(9733, 306), 3);
    add_object(create_objectcrystal_296(9693, 306), 3);
    add_object(create_objectcrystal_296(9653, 306), 3);
    add_object(create_objectcrystal_296(9613, 306), 3);
    add_object(create_objectcrystal_296(9573, 306), 3);
    add_object(create_objectcrystal_296(9533, 306), 3);
    add_object(create_objectcrystal_296(9493, 306), 3);
    add_object(create_objectcrystal_296(9813, 186), 3);
    add_object(create_objectcrystal_296(9813, 146), 3);
    add_object(create_objectcrystal_296(9813, 106), 3);
    add_object(create_objectcrystal_296(9813, 66), 3);
    add_object(create_objectcrystal_296(9813, 226), 3);
    add_object(create_objectcrystal_296(9813, 266), 3);
    add_object(create_objectcrystal_296(9813, 306), 3);
    add_object(create_objectcrystal_296(9453, 186), 3);
    add_object(create_objectcrystal_296(9453, 146), 3);
    add_object(create_objectcrystal_296(9453, 106), 3);
    add_object(create_objectcrystal_296(9453, 66), 3);
    add_object(create_objectcrystal_296(9453, 226), 3);
    add_object(create_objectcrystal_296(9453, 266), 3);
    add_object(create_objectcrystal_296(9453, 306), 3);
    add_object(create_objectcrystal_296(9413, 186), 3);
    add_object(create_objectcrystal_296(9413, 146), 3);
    add_object(create_objectcrystal_296(9413, 106), 3);
    add_object(create_objectcrystal_296(9413, 66), 3);
    add_object(create_objectcrystal_296(9413, 226), 3);
    add_object(create_objectcrystal_296(9413, 266), 3);
    add_object(create_objectcrystal_296(9413, 306), 3);
    add_object(create_layerchangeswitch_421(8976, 608), 3);
    add_object(create_layerchangeswitch_421(8976, 672), 3);
    add_object(create_layerchangeswitch_421(8976, 736), 3);
    add_object(create_layerchangeswitch_421(8976, 800), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheelpiece_1735(5936, 384), 3);
    add_object(create_levelferriswheel1_1780(5936, 384), 3);
    add_object(create_levelferriswheel2_1781(5936, 384), 3);
    add_object(create_levelferriswheel3_1782(5936, 384), 3);
    add_object(create_levelferriswheel4_1783(5936, 384), 3);
    add_object(create_objectdiscoball_1970(5537, 440), 3);
    add_object(create_objectdiscoball_1970(5921, 360), 3);
    add_object(create_keyboard_1955(9648, 1240), 3);
    add_object(create_keyboard_1955(9600, 1240), 3);
    add_object(create_keyboard_1955(9552, 1240), 3);
    add_object(create_keyboard_1955(9504, 1240), 3);
    add_object(create_keyboard_1955(9456, 1240), 3);
    add_object(create_keyboard_1955(9408, 1240), 3);
    add_object(create_keyboard_1955(9360, 1240), 3);
    add_object(create_keyboard_1955(9312, 1240), 3);
    add_object(create_monitorcrate_426(8912, 1024), 3);
    add_object(create_levelmovingplatform2_1982(10032, 712), 3);
    add_object(create_levelmovingplatform2_1982(10144, 616), 3);
    add_object(create_gimmickclothesline_1985(1720, 692), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2160, 700), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1640, 700), 3);
    add_object(create_gimmickclothesline_1985(1792, 692), 3);
    add_object(create_gimmickclothesline_1985(1864, 692), 3);
    add_object(create_gimmickclothesline_1985(1936, 692), 3);
    add_object(create_gimmickclothesline_1985(2008, 692), 3);
    add_object(create_gimmickclothesline_1985(2080, 692), 3);
    add_object(create_gimmickclothesline_1985(2152, 692), 3);
    add_object(create_gimmickhanginglongsensor2_1756(4480, 892), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3960, 892), 3);
    add_object(create_gimmickclothesline_1985(4040, 884), 3);
    add_object(create_gimmickclothesline_1985(4112, 884), 3);
    add_object(create_gimmickclothesline_1985(4184, 884), 3);
    add_object(create_gimmickclothesline_1985(4256, 884), 3);
    add_object(create_gimmickclothesline_1985(4328, 884), 3);
    add_object(create_gimmickclothesline_1985(4400, 884), 3);
    add_object(create_gimmickclothesline_1985(4472, 884), 3);
    add_object(create_gimmickhanginglongsensor2_1756(8800, 732), 3);
    add_object(create_gimmickhanginglongsensor2_1756(8280, 732), 3);
    add_object(create_gimmickclothesline_1985(8360, 724), 3);
    add_object(create_gimmickclothesline_1985(8432, 724), 3);
    add_object(create_gimmickclothesline_1985(8504, 724), 3);
    add_object(create_gimmickclothesline_1985(8576, 724), 3);
    add_object(create_gimmickclothesline_1985(8648, 724), 3);
    add_object(create_gimmickclothesline_1985(8720, 724), 3);
    add_object(create_gimmickclothesline_1985(8792, 724), 3);
    add_object(create_gimmickhanginglongsensor2_1756(9040, 492), 3);
    add_object(create_gimmickhanginglongsensor2_1756(8392, 492), 3);
    add_object(create_gimmickclothesline_1985(8672, 484), 3);
    add_object(create_gimmickclothesline_1985(8744, 484), 3);
    add_object(create_gimmickclothesline_1985(8816, 484), 3);
    add_object(create_gimmickclothesline_1985(8888, 484), 3);
    add_object(create_gimmickclothesline_1985(8960, 484), 3);
    add_object(create_gimmickclothesline_1985(9032, 484), 3);
    add_object(create_gimmickclothesline_1985(8472, 484), 3);
    add_object(create_gimmickclothesline_1985(8528, 484), 3);
    add_object(create_gimmickclothesline_1985(8600, 484), 3);
    add_object(create_gimmickhanginglongsensor2_1756(8952, 732), 3);
    add_object(create_gimmickclothesline_1985(9032, 724), 3);
    add_object(create_gimmickhanginglongsensor2_1756(9040, 732), 3);
    add_object(create_objectcrystal_296(9373, 186), 3);
    add_object(create_objectcrystal_296(9373, 146), 3);
    add_object(create_objectcrystal_296(9373, 106), 3);
    add_object(create_objectcrystal_296(9373, 66), 3);
    add_object(create_objectcrystal_296(9333, 186), 3);
    add_object(create_objectcrystal_296(9293, 186), 3);
    add_object(create_objectcrystal_296(9333, 146), 3);
    add_object(create_objectcrystal_296(9293, 146), 3);
    add_object(create_objectcrystal_296(9333, 106), 3);
    add_object(create_objectcrystal_296(9293, 106), 3);
    add_object(create_objectcrystal_296(9333, 66), 3);
    add_object(create_objectcrystal_296(9293, 66), 3);
    add_object(create_objectcrystal_296(9373, 226), 3);
    add_object(create_objectcrystal_296(9333, 226), 3);
    add_object(create_objectcrystal_296(9293, 226), 3);
    add_object(create_objectcrystal_296(9373, 266), 3);
    add_object(create_objectcrystal_296(9333, 266), 3);
    add_object(create_objectcrystal_296(9293, 266), 3);
    add_object(create_objectcrystal_296(9373, 306), 3);
    add_object(create_objectcrystal_296(9333, 306), 3);
    add_object(create_objectcrystal_296(9293, 306), 3);
    add_object(create_objectcrystal_296(9253, 186), 3);
    add_object(create_objectcrystal_296(9253, 146), 3);
    add_object(create_objectcrystal_296(9253, 106), 3);
    add_object(create_objectcrystal_296(9253, 66), 3);
    add_object(create_objectcrystal_296(9253, 226), 3);
    add_object(create_objectcrystal_296(9253, 266), 3);
    add_object(create_objectcrystal_296(9253, 306), 3);
    add_object(create_objectcrystal_296(9213, 186), 3);
    add_object(create_objectcrystal_296(9213, 146), 3);
    add_object(create_objectcrystal_296(9213, 106), 3);
    add_object(create_objectcrystal_296(9213, 66), 3);
    add_object(create_objectcrystal_296(9213, 226), 3);
    add_object(create_objectcrystal_296(9213, 266), 3);
    add_object(create_objectcrystal_296(9213, 306), 3);
    add_object(create_enemyghettoshell_1986(8303, 1040), 3);
    add_object(create_enemyghettoshell_1986(1007, 1040), 3);
    add_object(create_enemyghettoshell_1986(1263, 1232), 3);
    add_object(create_enemyghettoshell_1986(6559, 1136), 3);
    add_object(create_enemyghettoshell_1986(11279, 560), 3);
    add_object(create_objectfuel_547(7444, 1044), 3);
    add_object(create_monitorearthshield_343(496, 640), 3);
    add_object(create_gimmickhangingidleswitch_1273(6937, 384), 3);
    add_object(create_gachapondoor_1873(6856, 464), 3);
    add_object(create_levelmovingplatform2_1982(6320, 376), 3);
    add_object(create_levelmovingplatform2_1982(6528, 312), 3);
    add_object(create_levelmovingplatform2_1982(6856, 248), 3);
    add_object(create_levelmovingplatform2_1982(7072, 248), 3);
    add_object(create_objectpetal_319(6833, 201), 3);
    add_object(create_objectpetal_319(6881, 201), 3);
    add_object(create_objectpetal_319(7049, 201), 3);
    add_object(create_objectpetal_319(7097, 201), 3);
    add_object(create_objectjumppad_1526(7344, 208), 3);
    add_object(create_objectjumppad_1526(7200, 496), 3);
    add_object(create_gimmickairballoon_1987(10656, 896), 3);
    add_object(create_gimmickhangingidleballoon_1988(10657, 944), 3);
    add_object(create_monitorkeystone_581(11376, 1024), 3);
    add_object(create_gimmickairballoon_1987(10208, 1096), 3);
    add_object(create_gimmickhangingidleballoon_1988(10209, 1144), 3);
    add_object(create_arrowlight_1911(10744, 976), 3);
    add_object(create_arrowlight_1911(10744, 912), 3);
    add_object(create_arrowlight_1911(10744, 848), 3);
    add_object(create_arrowlight_1911(10744, 784), 3);
    add_object(create_arrowlight_1911(10744, 720), 3);
    add_object(create_arrowlight_1911(10744, 656), 3);
    add_object(create_yellowspringupleft_449(11072, 1048), 3);
    add_object(create_monitorcrate_426(240, 640), 3);
    add_object(create_monitorcrate_426(272, 640), 3);
    add_object(create_monitorinvincibility_425(176, 640), 3);
    add_object(create_monitorcrate_426(8880, 1024), 3);
    add_object(create_escalatorright_1981(644, 1184), 3);
    add_object(create_escalatorright_1981(676, 1152), 3);
    add_object(create_escalatorright_1981(708, 1120), 3);
    add_object(create_escalatorright_1981(740, 1088), 3);
    add_object(create_escalatorright_1981(772, 1056), 3);
    add_object(create_escalatorright_1981(612, 1216), 3);
    add_object(create_escalatorright_1981(1220, 992), 3);
    add_object(create_escalatorright_1981(1252, 960), 3);
    add_object(create_escalatorright_1981(1284, 928), 3);
    add_object(create_escalatorright_1981(1316, 896), 3);
    add_object(create_escalatorright_1981(1348, 864), 3);
    add_object(create_escalatorleft_1966(1444, 1184), 3);
    add_object(create_escalatorleft_1966(1412, 1152), 3);
    add_object(create_escalatorleft_1966(1380, 1120), 3);
    add_object(create_escalatorleft_1966(1348, 1088), 3);
    add_object(create_escalatorleft_1966(1316, 1056), 3);
    add_object(create_escalatorleft_1966(2468, 992), 3);
    add_object(create_escalatorleft_1966(2436, 960), 3);
    add_object(create_escalatorleft_1966(2404, 928), 3);
    add_object(create_escalatorleft_1966(2372, 896), 3);
    add_object(create_escalatorleft_1966(2340, 864), 3);
    add_object(create_escalatorright_1981(6884, 1088), 3);
    add_object(create_escalatorright_1981(6916, 1056), 3);
    add_object(create_escalatorright_1981(6948, 1024), 3);
    add_object(create_escalatorright_1981(6980, 992), 3);
    add_object(create_escalatorright_1981(7012, 960), 3);
    add_object(create_escalatorright_1981(7044, 928), 3);
    add_object(create_escalatorright_1981(7076, 896), 3);
    add_object(create_escalatorright_1981(7108, 864), 3);
    add_object(create_objecttaostone_551(5939, 1106), 3);
    add_object(create_enemycoilhead_1797(5936, 598), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_escalatorback1_1926(592, 1216), 4);
    add_background_object(create_escalatorback1_1926(1168, 1024), 4);
    add_background_object(create_escalatorback4_1930(2480, 1024), 4);
    add_background_object(create_escalatorback2_1927(624, 1184), 4);
    add_background_object(create_escalatorback2_1927(656, 1152), 4);
    add_background_object(create_escalatorback2_1927(688, 1120), 4);
    add_background_object(create_escalatorback5_1931(2448, 992), 4);
    add_background_object(create_escalatorback2_1927(720, 1088), 4);
    add_background_object(create_escalatorback2_1927(752, 1056), 4);
    add_background_object(create_escalatorback2_1927(1328, 864), 4);
    add_background_object(create_escalatorback2_1927(1296, 896), 4);
    add_background_object(create_escalatorback2_1927(1264, 928), 4);
    add_background_object(create_escalatorback2_1927(1232, 960), 4);
    add_background_object(create_escalatorback2_1927(1200, 992), 4);
    add_background_object(create_escalatorback3_1929(784, 1032), 4);
    add_background_object(create_escalatorback3_1929(1360, 840), 4);
    add_background_object(create_escalatorback6_1932(2296, 840), 4);
    add_background_object(create_escalatorback5_1931(2416, 960), 4);
    add_background_object(create_escalatorback5_1931(2384, 928), 4);
    add_background_object(create_escalatorback5_1931(2352, 896), 4);
    add_background_object(create_escalatorback5_1931(2320, 864), 4);
    add_background_object(create_escalatorback4_1930(1456, 1216), 4);
    add_background_object(create_escalatorback5_1931(1424, 1184), 4);
    add_background_object(create_escalatorback6_1932(1272, 1032), 4);
    add_background_object(create_escalatorback5_1931(1392, 1152), 4);
    add_background_object(create_escalatorback5_1931(1360, 1120), 4);
    add_background_object(create_escalatorback5_1931(1328, 1088), 4);
    add_background_object(create_escalatorback5_1931(1296, 1056), 4);
    add_background_object(create_fnstonetreebase_1913(624, 1232), 4);
    add_background_object(create_birchtree_1861(608, 1104), 4);
    add_background_object(create_teetertotteraxle_842(8608, 984), 4);
    add_background_object(create_hamstertunnel2_1989(4848, 912), 4);
    add_background_object(create_hamstertunnel6_1990(5040, 912), 4);
    add_background_object(create_hamstertunnel5_1991(4912, 920), 4);
    add_background_object(create_hamstertunnel5_1991(4976, 920), 4);
    add_background_object(create_hamstertunnel7_1992(5048, 848), 4);
    add_background_object(create_hamstertunnel7_1992(5048, 784), 4);
    add_background_object(create_hamstertunnel2_1989(5744, 624), 4);
    add_background_object(create_hamstertunnel5_1991(5808, 632), 4);
    add_background_object(create_hamstertunnel2_1989(6064, 624), 4);
    add_background_object(create_hamstertunnel5_1991(6000, 632), 4);
    add_background_object(create_hamstertunnel5_1991(5872, 632), 4);
    add_background_object(create_hamstertunnel5_1991(5936, 632), 4);
    add_background_object(create_dragonslope1_1717(6208, 760), 4);
    add_background_object(create_dragonslope1_1717(6256, 808), 4);
    add_background_object(create_dragonslope1_1717(6304, 856), 4);
    add_background_object(create_hamstertunnel5_1991(6064, 1096), 4);
    add_background_object(create_hamstertunnel5_1991(6000, 1096), 4);
    add_background_object(create_escalatorback1_1926(6832, 1120), 4);
    add_background_object(create_escalatorback2_1927(6896, 1056), 4);
    add_background_object(create_escalatorback2_1927(6864, 1088), 4);
    add_background_object(create_escalatorback2_1927(7088, 864), 4);
    add_background_object(create_escalatorback2_1927(7056, 896), 4);
    add_background_object(create_escalatorback2_1927(7024, 928), 4);
    add_background_object(create_escalatorback2_1927(6992, 960), 4);
    add_background_object(create_escalatorback2_1927(6960, 992), 4);
    add_background_object(create_escalatorback2_1927(6928, 1024), 4);
    add_background_object(create_escalatorback3_1929(7120, 840), 4);
    add_background_object(create_hamstertunnel6_1990(7088, 1088), 4);
    add_background_object(create_hamstertunnel5_1991(7024, 1096), 4);
    add_background_object(create_hamstertunnel7_1992(7096, 1024), 4);
    add_background_object(create_mallfloor3_1905(4848, 976), 4);
    add_background_object(create_mallfloor3_1905(4976, 976), 4);
    add_background_object(create_knightstatue_1993(6384, 472), 4);
    add_background_object(create_knightstatue_1993(7776, 792), 4);
    add_background_object(create_mallfloor1_1906(8816, 768), 4);
    add_background_object(create_mallfloor1_1906(8816, 672), 4);
    add_background_object(create_mallfloor6_1935(8816, 816), 4);
    add_background_object(create_mallfloor6_1935(8816, 768), 4);
    add_background_object(create_mallfloor6_1935(8816, 720), 4);
    add_background_object(create_mallfloor6_1935(8816, 672), 4);
    add_background_object(create_mallfloor6_1935(8928, 816), 4);
    add_background_object(create_mallfloor6_1935(8928, 768), 4);
    add_background_object(create_mallfloor6_1935(8928, 720), 4);
    add_background_object(create_mallfloor6_1935(8928, 672), 4);
    add_background_object(create_mallfloor3_1905(11104, 1008), 4);
    add_background_object(create_mallfloor1_1906(11104, 912), 4);
    add_background_object(create_mallfloor6_1935(11104, 912), 4);
    add_background_object(create_mallfloor6_1935(11216, 912), 4);
    add_background_object(create_mallfloor6_1935(11104, 960), 4);
    add_background_object(create_mallfloor6_1935(11216, 960), 4);
    add_background_object(create_mallfloor1_1906(11120, 1056), 4);
    add_background_object(create_mallfloor6_1935(11104, 1008), 4);
    add_background_object(create_mallfloor6_1935(11216, 1008), 4);
    add_background_object(create_mallfloor1_1906(11104, 816), 4);
    add_background_object(create_mallfloor6_1935(11104, 816), 4);
    add_background_object(create_mallfloor6_1935(11216, 816), 4);
    add_background_object(create_mallfloor6_1935(11104, 864), 4);
    add_background_object(create_mallfloor6_1935(11216, 864), 4);
    add_background_object(create_mallfloor1_1906(11104, 720), 4);
    add_background_object(create_mallfloor6_1935(11104, 720), 4);
    add_background_object(create_mallfloor6_1935(11216, 720), 4);
    add_background_object(create_mallfloor6_1935(11104, 768), 4);
    add_background_object(create_mallfloor6_1935(11216, 768), 4);
    add_background_object(create_mallfloor1_1906(11104, 624), 4);
    add_background_object(create_mallfloor6_1935(11104, 624), 4);
    add_background_object(create_mallfloor6_1935(11216, 624), 4);
    add_background_object(create_mallfloor6_1935(11104, 672), 4);
    add_background_object(create_mallfloor6_1935(11216, 672), 4);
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
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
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
    add_object(create_hazardspikesup_1784(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(7232, -113), 5);
    add_object(create_cameralimitbossleft_438(7032, -248), 5);
    add_object(create_cameralimitbossright_439(7383, -248), 5);
    add_object(create_cameralimitbosstop_440(7216, -368), 5);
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
    add_object(create_layerchangeswitch2_1255(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_enemylimiter_367(2389, 850), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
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
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_lamp_running = false;
    loop_lamp_index = 0;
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
    loop_p3_running = false;
    loop_p3_index = 0;
    loop_rise_running = false;
    loop_rise_index = 0;
    loop_p0_running = false;
    loop_p0_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_p6_running = false;
    loop_p6_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_p7_running = false;
    loop_p7_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_p4_running = false;
    loop_p4_index = 0;
    loop_p5_running = false;
    loop_p5_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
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
    loop_sink_running = false;
    loop_sink_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_p2_running = false;
    loop_p2_index = 0;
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
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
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
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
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
    loop_p1_running = false;
    loop_p1_index = 0;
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
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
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
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_32, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_32, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_32, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_32, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_32, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_32, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_32, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_32, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_32, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_32, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("cp", 2)].set(&loop_wrapper_cp_32, &loop_cp_running, &loop_cp_index);
        frame_loops[std::string("Player01SlopesUp", 16)].set(&loop_wrapper_player01slopesup_32, &loop_player01slopesup_running, &loop_player01slopesup_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_32, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_32, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("iterate.pushables", 17)].set(&loop_wrapper_iterate_pushables_32, &loop_iterate_pushables_running, &loop_iterate_pushables_index);
        frame_loops[std::string("Player01DetectAngle", 19)].set(&loop_wrapper_player01detectangle_32, &loop_player01detectangle_running, &loop_player01detectangle_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_32, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_32, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_32, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_32, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_32, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_32, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_32, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_32, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("weaponpause", 11)].set(&loop_wrapper_weaponpause_32, &loop_weaponpause_running, &loop_weaponpause_index);
        frame_loops[std::string("Player01SlopesDown", 18)].set(&loop_wrapper_player01slopesdown_32, &loop_player01slopesdown_running, &loop_player01slopesdown_index);
        frame_loops[std::string("Player01DetectSensorBottom", 26)].set(&loop_wrapper_player01detectsensorbottom_32, &loop_player01detectsensorbottom_running, &loop_player01detectsensorbottom_index);
        frame_loops[std::string("import.deadzones", 16)].set(&loop_wrapper_import_deadzones_32, &loop_import_deadzones_running, &loop_import_deadzones_index);
        frame_loops[std::string("sound_stoppush", 14)].set(&loop_wrapper_sound_stoppush_32, &loop_sound_stoppush_running, &loop_sound_stoppush_index);
        frame_loops[std::string("stop_voices", 11)].set(&loop_wrapper_stop_voices_32, &loop_stop_voices_running, &loop_stop_voices_index);
        frame_loops[std::string("Rings_RingLoss_Step", 19)].set(&loop_wrapper_rings_ringloss_step_32, &loop_rings_ringloss_step_running, &loop_rings_ringloss_step_index);
        frame_loops[std::string("p3", 2)].set(&loop_wrapper_p3_32, &loop_p3_running, &loop_p3_index);
        frame_loops[std::string("sound_pounce", 12)].set(&loop_wrapper_sound_pounce_32, &loop_sound_pounce_running, &loop_sound_pounce_index);
        frame_loops[std::string("p0", 2)].set(&loop_wrapper_p0_32, &loop_p0_running, &loop_p0_index);
        frame_loops[std::string("Player01DetectSensorMain", 24)].set(&loop_wrapper_player01detectsensormain_32, &loop_player01detectsensormain_running, &loop_player01detectsensormain_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_32, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_32, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_32, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_32, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_jump", 10)].set(&loop_wrapper_sound_jump_32, &loop_sound_jump_running, &loop_sound_jump_index);
        frame_loops[std::string("p6", 2)].set(&loop_wrapper_p6_32, &loop_p6_running, &loop_p6_index);
        frame_loops[std::string("p7", 2)].set(&loop_wrapper_p7_32, &loop_p7_running, &loop_p7_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_32, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_32, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_32, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("p1", 2)].set(&loop_wrapper_p1_32, &loop_p1_running, &loop_p1_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_32, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_32, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_32, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("p5", 2)].set(&loop_wrapper_p5_32, &loop_p5_running, &loop_p5_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_32, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_32, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("Player01DetectSensorAngles", 26)].set(&loop_wrapper_player01detectsensorangles_32, &loop_player01detectsensorangles_running, &loop_player01detectsensorangles_index);
        frame_loops[std::string("GUI_shiftup", 11)].set(&loop_wrapper_gui_shiftup_32, &loop_gui_shiftup_running, &loop_gui_shiftup_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_32, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_32, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("Player01_Interruption_Control", 29)].set(&loop_wrapper_player01_interruption_control_32, &loop_player01_interruption_control_running, &loop_player01_interruption_control_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_32, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("Player01Up", 10)].set(&loop_wrapper_player01up_32, &loop_player01up_running, &loop_player01up_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_32, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_32, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_32, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_32, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("spawn.crystals", 14)].set(&loop_wrapper_spawn_crystals_32, &loop_spawn_crystals_running, &loop_spawn_crystals_index);
        frame_loops[std::string("SpawnDebris", 11)].set(&loop_wrapper_spawndebris_32, &loop_spawndebris_running, &loop_spawndebris_index);
        frame_loops[std::string("Player01DetectSensorSlope", 25)].set(&loop_wrapper_player01detectsensorslope_32, &loop_player01detectsensorslope_running, &loop_player01detectsensorslope_index);
        frame_loops[std::string("start_player", 12)].set(&loop_wrapper_start_player_32, &loop_start_player_running, &loop_start_player_index);
        frame_loops[std::string("sound_help", 10)].set(&loop_wrapper_sound_help_32, &loop_sound_help_running, &loop_sound_help_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_32, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("petal_loss", 10)].set(&loop_wrapper_petal_loss_32, &loop_petal_loss_running, &loop_petal_loss_index);
        frame_loops[std::string("Player01Down", 12)].set(&loop_wrapper_player01down_32, &loop_player01down_running, &loop_player01down_index);
        frame_loops[std::string("spawn.rings", 11)].set(&loop_wrapper_spawn_rings_32, &loop_spawn_rings_running, &loop_spawn_rings_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_32, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("Player01_Interruption_Action", 28)].set(&loop_wrapper_player01_interruption_action_32, &loop_player01_interruption_action_running, &loop_player01_interruption_action_index);
        frame_loops[std::string("lamp", 4)].set(&loop_wrapper_lamp_32, &loop_lamp_running, &loop_lamp_index);
        frame_loops[std::string("Player01DetectSensorEdges", 25)].set(&loop_wrapper_player01detectsensoredges_32, &loop_player01detectsensoredges_running, &loop_player01detectsensoredges_index);
        frame_loops[std::string("Player01DetectSensorLeft", 24)].set(&loop_wrapper_player01detectsensorleft_32, &loop_player01detectsensorleft_running, &loop_player01detectsensorleft_index);
        frame_loops[std::string("iterate.query.ME.stop", 21)].set(&loop_wrapper_iterate_query_me_stop_32, &loop_iterate_query_me_stop_running, &loop_iterate_query_me_stop_index);
        frame_loops[std::string("Plaftorms_UpdatePosition", 24)].set(&loop_wrapper_plaftorms_updateposition_32, &loop_plaftorms_updateposition_running, &loop_plaftorms_updateposition_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_32, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("record.inputs", 13)].set(&loop_wrapper_record_inputs_32, &loop_record_inputs_running, &loop_record_inputs_index);
        frame_loops[std::string("stop_player", 11)].set(&loop_wrapper_stop_player_32, &loop_stop_player_running, &loop_stop_player_index);
        frame_loops[std::string("reposition.skin", 15)].set(&loop_wrapper_reposition_skin_32, &loop_reposition_skin_running, &loop_reposition_skin_index);
        frame_loops[std::string("Player01AllSensors", 18)].set(&loop_wrapper_player01allsensors_32, &loop_player01allsensors_running, &loop_player01allsensors_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_32, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_32, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_32, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_32, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_32, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_32, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_32, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_32, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("weapon", 6)].set(&loop_wrapper_weapon_32, &loop_weapon_running, &loop_weapon_index);
        frame_loops[std::string("Player01WallCollision", 21)].set(&loop_wrapper_player01wallcollision_32, &loop_player01wallcollision_running, &loop_player01wallcollision_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_32, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("Player01DetectCharacterSensor", 29)].set(&loop_wrapper_player01detectcharactersensor_32, &loop_player01detectcharactersensor_running, &loop_player01detectcharactersensor_index);
        frame_loops[std::string("p2", 2)].set(&loop_wrapper_p2_32, &loop_p2_running, &loop_p2_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_32, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("Player01DetectSensorRight", 25)].set(&loop_wrapper_player01detectsensorright_32, &loop_player01detectsensorright_running, &loop_player01detectsensorright_index);
        frame_loops[std::string("p4", 2)].set(&loop_wrapper_p4_32, &loop_p4_running, &loop_p4_index);
        frame_loops[std::string("Player01DetectSensorTop", 23)].set(&loop_wrapper_player01detectsensortop_32, &loop_player01detectsensortop_running, &loop_player01detectsensortop_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_32, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_32, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1559_32 = loop_count;
    not_always_1518_21 = loop_count;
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
    once_condition_1694_32 = false;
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
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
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
    not_always_1532_32 = loop_count;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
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
    not_always_1663_16 = loop_count;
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
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1584_32 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    once_condition_1695_32 = false;
    not_always_424_13 = loop_count;
    not_always_1844_32 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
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
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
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
    not_always_1564_32 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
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
void Frames::event_func_8214()
{
    // event 2282_33
    {
        if (!(group_pause_1)) goto event_2282_33_end;
        if (!((global_values->get(1)) == (5))) goto event_2282_33_end;
        guipause_472_instances.clear_selection();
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
            ((Active*)*it)->get_movement()->start();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectgunspark_1851_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectparasol_1974_instances.clear_selection();
        for (ObjectIterator it(objectparasol_1974_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball_1970_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_1970_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball2_1971_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_1971_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2282_33_end: ;
}
void Frames::event_func_8215()
{
    // event 2298_33
    {
            group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1 = false;
    
        if (!group_torque_weapon_pause_1) {
            group_torque_weapon_pause_1 = true;
        }
        ((Active*)get_instance(guipause_472_instances))->set_layer(8-1);
        ((Active*)get_instance(crystal_474_instances))->set_layer(8-1);
    }
    event_2298_33_end: ;
}
void Frames::loop_weaponpause_33()
{
    event_func_8214();
    event_func_8215();
}
void Frames::loop_wrapper_sound_explode0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_kick1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_33(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_33(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_explode2_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_idle7_33(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_33(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode0_33(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_cp_33(void * frame)
{
    ((Frames*)frame)->loop_cp_16();
}
void Frames::loop_wrapper_player01slopesup_33(void * frame)
{
    ((Frames*)frame)->loop_player01slopesup_13();
}
void Frames::loop_wrapper_process_call_play_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_3_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_iterate_pushables_33(void * frame)
{
    ((Frames*)frame)->loop_iterate_pushables_13();
}
void Frames::loop_wrapper_player01detectangle_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectangle_13();
}
void Frames::loop_wrapper_sound_hurt2_33(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_explode7_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_sound_explode5_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_weaponpause_33(void * frame)
{
    ((Frames*)frame)->loop_weaponpause_33();
}
void Frames::loop_wrapper_player01slopesdown_33(void * frame)
{
    ((Frames*)frame)->loop_player01slopesdown_13();
}
void Frames::loop_wrapper_player01detectsensorbottom_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorbottom_13();
}
void Frames::loop_wrapper_import_deadzones_33(void * frame)
{
    ((Frames*)frame)->loop_import_deadzones_0();
}
void Frames::loop_wrapper_sound_stoppush_33(void * frame)
{
    ((Frames*)frame)->loop_sound_stoppush_0();
}
void Frames::loop_wrapper_stop_voices_33(void * frame)
{
    ((Frames*)frame)->loop_stop_voices_8();
}
void Frames::loop_wrapper_rings_ringloss_step_33(void * frame)
{
    ((Frames*)frame)->loop_rings_ringloss_step_13();
}
void Frames::loop_wrapper_p3_33(void * frame)
{
    ((Frames*)frame)->loop_p3_32();
}
void Frames::loop_wrapper_sound_pounce_33(void * frame)
{
    ((Frames*)frame)->loop_sound_pounce_13();
}
void Frames::loop_wrapper_p0_33(void * frame)
{
    ((Frames*)frame)->loop_p0_32();
}
void Frames::loop_wrapper_player01detectsensormain_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensormain_13();
}
void Frames::loop_wrapper_sound_attack1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_33(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_jump_33(void * frame)
{
    ((Frames*)frame)->loop_sound_jump_13();
}
void Frames::loop_wrapper_p6_33(void * frame)
{
    ((Frames*)frame)->loop_p6_32();
}
void Frames::loop_wrapper_p7_33(void * frame)
{
    ((Frames*)frame)->loop_p7_32();
}
void Frames::loop_wrapper_play_music_0_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_play_music_2_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_p1_33(void * frame)
{
    ((Frames*)frame)->loop_p1_32();
}
void Frames::loop_wrapper_play_music_4_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_5_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_32();
}
void Frames::loop_wrapper_play_music_6_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_32();
}
void Frames::loop_wrapper_p5_33(void * frame)
{
    ((Frames*)frame)->loop_p5_32();
}
void Frames::loop_wrapper_play_music_8_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_process_call_me_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_player01detectsensorangles_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorangles_13();
}
void Frames::loop_wrapper_gui_shiftup_33(void * frame)
{
    ((Frames*)frame)->loop_gui_shiftup_14();
}
void Frames::loop_wrapper_process_call_resume_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_play_music_7_33(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_32();
}
void Frames::loop_wrapper_player01_interruption_control_33(void * frame)
{
    ((Frames*)frame)->loop_player01_interruption_control_32();
}
void Frames::loop_wrapper_process_call_unlock_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_player01up_33(void * frame)
{
    ((Frames*)frame)->loop_player01up_13();
}
void Frames::loop_wrapper_sound_dig2_33(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_spawn_crystals_33(void * frame)
{
    ((Frames*)frame)->loop_spawn_crystals_13();
}
void Frames::loop_wrapper_spawndebris_33(void * frame)
{
    ((Frames*)frame)->loop_spawndebris_32();
}
void Frames::loop_wrapper_player01detectsensorslope_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorslope_13();
}
void Frames::loop_wrapper_start_player_33(void * frame)
{
    ((Frames*)frame)->loop_start_player_13();
}
void Frames::loop_wrapper_sound_help_33(void * frame)
{
    ((Frames*)frame)->loop_sound_help_0();
}
