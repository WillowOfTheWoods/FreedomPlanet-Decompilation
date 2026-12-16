#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13346()
{
    // event 1516_57
    {
        if (!(group_main_engine_1)) goto event_1516_57_end;
        hazardshuriken_3177_instances.clear_selection();
        for (ObjectIterator it(hazardshuriken_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        hazardshurikenturn_3179_instances.clear_selection();
        for (ObjectIterator it(hazardshurikenturn_3179_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        levelhideoutplatform1_3180_instances.clear_selection();
        spread_value(levelhideoutplatform1_3180_instances, 4, 0);
        for (ObjectIterator it(levelhideoutplatform1_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*180)%MathHelper()%360);
        }
    }
    event_1516_57_end: ;
}
void Frames::event_func_13347()
{
    // event 1521_57
    {
        if (!(group_main_engine_1)) goto event_1521_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1521_57_end: ;
}
void Frames::event_func_13348()
{
    // event 1598_57
    {
        if (!(group_main_engine_1)) goto event_1598_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_1598_57_end: ;
}
void Frames::event_func_13349()
{
    // event 1622_57
    {
        if (!(group_main_engine_1)) goto event_1622_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1622_57_end: ;
}
void Frames::event_func_13350()
{
    // event 1832_57
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1832_57_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1832_57_end: ;
}
void Frames::on_frame_58_start_events()
{
    event_func_13197();
    event_func_4522();
    event_func_13345();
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
    event_func_13200();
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
    event_func_4374();
    event_func_4375();
    event_func_13346();
    event_func_13347();
    event_func_13348();
    event_func_13349();
    event_func_2998();
    event_func_2999();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_13350();
    event_func_4534();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_58_init()
{
    index = 57;
    width = 12816;
    height = 1800;
    virtual_width = 12816;
    virtual_height = 1800;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_58_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemytotematic_3126_instances, &enemymetalpup_3172_instances, &enemyshockpuppet_3173_instances, &enemybladeorbiter_3176_instances, &hazardshuriken_3177_instances, &enemyrocketpuncher_3183_instances, &enemyrocketpunchershield_3185_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemytotematic_3126_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelhideoutplatform1_3180_instances, &enemyrocketpunchershield_3185_instances, &levelthcollapsingplatform_3187_instances, &levelthcollapsingplatformpiece_3188_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelhideoutplatform1_3180_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelhideoutplatform1_3180_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3144(0, 0), 0);
    add_background_object(create_thtorchtop_3145(768, 1008), 1);
    add_background_object(create_thtorchmid_3146(768, 1032), 1);
    add_background_object(create_thtorchmid_3146(768, 1096), 1);
    add_background_object(create_thtorchmid_3146(768, 1160), 1);
    add_background_object(create_thtorchmid_3146(768, 1224), 1);
    add_background_object(create_thtorchtop_3145(896, 1072), 1);
    add_background_object(create_thtorchmid_3146(896, 1096), 1);
    add_background_object(create_thtorchmid_3146(896, 1160), 1);
    add_background_object(create_thtorchmid_3146(896, 1224), 1);
    add_background_object(create_thtorchmid_3146(768, 1288), 1);
    add_background_object(create_thtorchmid_3146(896, 1288), 1);
    add_background_object(create_thtorchmid_3146(768, 1352), 1);
    add_background_object(create_thtorchmid_3146(896, 1352), 1);
    add_background_object(create_thtorchmid_3146(768, 1416), 1);
    add_background_object(create_thtorchmid_3146(896, 1416), 1);
    add_background_object(create_thtorchtop_3145(1024, 1136), 1);
    add_background_object(create_thtorchmid_3146(1024, 1160), 1);
    add_background_object(create_thtorchmid_3146(1024, 1224), 1);
    add_background_object(create_thtorchmid_3146(1024, 1288), 1);
    add_background_object(create_thtorchmid_3146(1024, 1352), 1);
    add_background_object(create_thtorchmid_3146(1024, 1416), 1);
    add_background_object(create_thtorchtop_3145(1160, 1200), 1);
    add_background_object(create_thtorchmid_3146(1160, 1224), 1);
    add_background_object(create_thtorchmid_3146(1160, 1288), 1);
    add_background_object(create_thtorchmid_3146(1160, 1352), 1);
    add_background_object(create_thtorchmid_3146(1160, 1416), 1);
    add_background_object(create_thtorchtop_3145(1296, 1136), 1);
    add_background_object(create_thtorchmid_3146(1296, 1160), 1);
    add_background_object(create_thtorchmid_3146(1296, 1224), 1);
    add_background_object(create_thtorchmid_3146(1296, 1288), 1);
    add_background_object(create_thtorchmid_3146(1296, 1352), 1);
    add_background_object(create_thtorchmid_3146(1296, 1416), 1);
    add_background_object(create_thtorchtop_3145(1440, 1008), 1);
    add_background_object(create_thtorchmid_3146(1440, 1032), 1);
    add_background_object(create_thtorchmid_3146(1440, 1096), 1);
    add_background_object(create_thtorchmid_3146(1440, 1416), 1);
    add_background_object(create_thtorchtop_3145(1584, 1136), 1);
    add_background_object(create_thtorchmid_3146(1584, 1160), 1);
    add_background_object(create_thtorchmid_3146(1584, 1224), 1);
    add_background_object(create_thtorchmid_3146(1584, 1288), 1);
    add_background_object(create_thtorchmid_3146(1584, 1352), 1);
    add_background_object(create_thtorchmid_3146(1584, 1416), 1);
    add_background_object(create_thtorchtop_3145(1720, 1200), 1);
    add_background_object(create_thtorchmid_3146(1720, 1224), 1);
    add_background_object(create_thtorchmid_3146(1720, 1288), 1);
    add_background_object(create_thtorchmid_3146(1720, 1352), 1);
    add_background_object(create_thtorchmid_3146(1720, 1416), 1);
    add_background_object(create_thtorchtop_3145(1856, 1136), 1);
    add_background_object(create_thtorchmid_3146(1856, 1160), 1);
    add_background_object(create_thtorchmid_3146(1856, 1224), 1);
    add_background_object(create_thtorchmid_3146(1856, 1288), 1);
    add_background_object(create_thtorchmid_3146(1856, 1352), 1);
    add_background_object(create_thtorchmid_3146(1856, 1416), 1);
    add_background_object(create_thtorchmid_3146(1440, 1160), 1);
    add_background_object(create_thtorchmid_3146(1440, 1224), 1);
    add_background_object(create_thtorchmid_3146(1440, 1288), 1);
    add_background_object(create_thtorchmid_3146(1440, 1352), 1);
    add_background_object(create_thtorchtop_3145(2056, 496), 1);
    add_background_object(create_thtorchmid_3146(2056, 520), 1);
    add_background_object(create_thtorchmid_3146(2056, 584), 1);
    add_background_object(create_thtorchmid_3146(2056, 712), 1);
    add_background_object(create_thtorchmid_3146(2056, 904), 1);
    add_background_object(create_thtorchmid_3146(2056, 968), 1);
    add_background_object(create_thtorchtop_3145(2192, 432), 1);
    add_background_object(create_thtorchmid_3146(2192, 456), 1);
    add_background_object(create_thtorchmid_3146(2192, 712), 1);
    add_background_object(create_thtorchmid_3146(2192, 904), 1);
    add_background_object(create_thtorchmid_3146(2192, 968), 1);
    add_background_object(create_thtorchtop_3145(2328, 496), 1);
    add_background_object(create_thtorchmid_3146(2328, 520), 1);
    add_background_object(create_thtorchmid_3146(2328, 584), 1);
    add_background_object(create_thtorchmid_3146(2328, 712), 1);
    add_background_object(create_thtorchmid_3146(2328, 904), 1);
    add_background_object(create_thtorchmid_3146(2328, 968), 1);
    add_background_object(create_thtorchmid_3146(2056, 1160), 1);
    add_background_object(create_thtorchmid_3146(2056, 1224), 1);
    add_background_object(create_thtorchmid_3146(2056, 1288), 1);
    add_background_object(create_thtorchmid_3146(2056, 1352), 1);
    add_background_object(create_thtorchmid_3146(2192, 1160), 1);
    add_background_object(create_thtorchmid_3146(2192, 1224), 1);
    add_background_object(create_thtorchmid_3146(2192, 1288), 1);
    add_background_object(create_thtorchmid_3146(2192, 1352), 1);
    add_background_object(create_thtorchmid_3146(2328, 1160), 1);
    add_background_object(create_thtorchmid_3146(2328, 1224), 1);
    add_background_object(create_thtorchmid_3146(2328, 1288), 1);
    add_background_object(create_thtorchmid_3146(2328, 1352), 1);
    add_background_object(create_thtorchmid_3146(2056, 1416), 1);
    add_background_object(create_thtorchmid_3146(2192, 1416), 1);
    add_background_object(create_thtorchmid_3146(2328, 1416), 1);
    add_background_object(create_thtorchmid_3146(2056, 1032), 1);
    add_background_object(create_thtorchmid_3146(2056, 1096), 1);
    add_background_object(create_thtorchmid_3146(2192, 1032), 1);
    add_background_object(create_thtorchmid_3146(2192, 1096), 1);
    add_background_object(create_thtorchmid_3146(2328, 1032), 1);
    add_background_object(create_thtorchmid_3146(2328, 1096), 1);
    add_background_object(create_thtorchmid_3146(2056, 776), 1);
    add_background_object(create_thtorchmid_3146(2192, 776), 1);
    add_background_object(create_thtorchmid_3146(2328, 776), 1);
    add_background_object(create_thtorchmid_3146(2056, 840), 1);
    add_background_object(create_thtorchmid_3146(2192, 840), 1);
    add_background_object(create_thtorchmid_3146(2328, 840), 1);
    add_background_object(create_thtorchmid_3146(2056, 648), 1);
    add_background_object(create_thtorchmid_3146(2192, 520), 1);
    add_background_object(create_thtorchmid_3146(2328, 648), 1);
    add_background_object(create_thtorchmid_3146(2192, 584), 1);
    add_background_object(create_thtorchmid_3146(2192, 648), 1);
    add_background_object(create_thtorchtop_3145(3136, 752), 1);
    add_background_object(create_thtorchmid_3146(3136, 776), 1);
    add_background_object(create_thtorchmid_3146(3136, 904), 1);
    add_background_object(create_thtorchmid_3146(3136, 1096), 1);
    add_background_object(create_thtorchmid_3146(3136, 1160), 1);
    add_background_object(create_thtorchtop_3145(3272, 688), 1);
    add_background_object(create_thtorchmid_3146(3272, 712), 1);
    add_background_object(create_thtorchmid_3146(3272, 904), 1);
    add_background_object(create_thtorchmid_3146(3272, 1096), 1);
    add_background_object(create_thtorchmid_3146(3272, 1160), 1);
    add_background_object(create_thtorchmid_3146(3136, 1352), 1);
    add_background_object(create_thtorchmid_3146(3136, 1416), 1);
    add_background_object(create_thtorchmid_3146(3272, 1352), 1);
    add_background_object(create_thtorchmid_3146(3272, 1416), 1);
    add_background_object(create_thtorchmid_3146(3136, 1224), 1);
    add_background_object(create_thtorchmid_3146(3136, 1288), 1);
    add_background_object(create_thtorchmid_3146(3272, 1224), 1);
    add_background_object(create_thtorchmid_3146(3272, 1288), 1);
    add_background_object(create_thtorchmid_3146(3136, 968), 1);
    add_background_object(create_thtorchmid_3146(3272, 968), 1);
    add_background_object(create_thtorchmid_3146(3136, 1032), 1);
    add_background_object(create_thtorchmid_3146(3272, 1032), 1);
    add_background_object(create_thtorchmid_3146(3136, 840), 1);
    add_background_object(create_thtorchmid_3146(3272, 776), 1);
    add_background_object(create_thtorchmid_3146(3272, 840), 1);
    add_background_object(create_thtorchtop_3145(3416, 944), 1);
    add_background_object(create_thtorchmid_3146(3416, 968), 1);
    add_background_object(create_thtorchmid_3146(3416, 1096), 1);
    add_background_object(create_thtorchmid_3146(3416, 1288), 1);
    add_background_object(create_thtorchmid_3146(3416, 1352), 1);
    add_background_object(create_thtorchmid_3146(3416, 1416), 1);
    add_background_object(create_thtorchmid_3146(3416, 1160), 1);
    add_background_object(create_thtorchmid_3146(3416, 1224), 1);
    add_background_object(create_thtorchmid_3146(3416, 1032), 1);
    add_background_object(create_thtorchtop_3145(3568, 1072), 1);
    add_background_object(create_thtorchmid_3146(3568, 1096), 1);
    add_background_object(create_thtorchmid_3146(3568, 1224), 1);
    add_background_object(create_thtorchmid_3146(3568, 1416), 1);
    add_background_object(create_thtorchmid_3146(3568, 1288), 1);
    add_background_object(create_thtorchmid_3146(3568, 1352), 1);
    add_background_object(create_thtorchmid_3146(3568, 1160), 1);
    add_background_object(create_thtorchtop_3145(3720, 1136), 1);
    add_background_object(create_thtorchmid_3146(3720, 1160), 1);
    add_background_object(create_thtorchmid_3146(3720, 1288), 1);
    add_background_object(create_thtorchmid_3146(3720, 1352), 1);
    add_background_object(create_thtorchmid_3146(3720, 1416), 1);
    add_background_object(create_thtorchmid_3146(3720, 1224), 1);
    add_background_object(create_thtorchtop_3145(3904, 1008), 1);
    add_background_object(create_thtorchmid_3146(3904, 1032), 1);
    add_background_object(create_thtorchmid_3146(3904, 1096), 1);
    add_background_object(create_thtorchmid_3146(3904, 1160), 1);
    add_background_object(create_thtorchmid_3146(3904, 1224), 1);
    add_background_object(create_thtorchtop_3145(4032, 1072), 1);
    add_background_object(create_thtorchmid_3146(4032, 1096), 1);
    add_background_object(create_thtorchmid_3146(4032, 1160), 1);
    add_background_object(create_thtorchmid_3146(4032, 1224), 1);
    add_background_object(create_thtorchmid_3146(3904, 1288), 1);
    add_background_object(create_thtorchmid_3146(4032, 1288), 1);
    add_background_object(create_thtorchmid_3146(3904, 1352), 1);
    add_background_object(create_thtorchmid_3146(4032, 1352), 1);
    add_background_object(create_thtorchmid_3146(3904, 1416), 1);
    add_background_object(create_thtorchmid_3146(4032, 1416), 1);
    add_background_object(create_thtorchtop_3145(4160, 1136), 1);
    add_background_object(create_thtorchmid_3146(4160, 1160), 1);
    add_background_object(create_thtorchmid_3146(4160, 1224), 1);
    add_background_object(create_thtorchmid_3146(4160, 1288), 1);
    add_background_object(create_thtorchmid_3146(4160, 1352), 1);
    add_background_object(create_thtorchmid_3146(4160, 1416), 1);
    add_background_object(create_thtorchtop_3145(4296, 1200), 1);
    add_background_object(create_thtorchmid_3146(4296, 1224), 1);
    add_background_object(create_thtorchmid_3146(4296, 1288), 1);
    add_background_object(create_thtorchmid_3146(4296, 1352), 1);
    add_background_object(create_thtorchmid_3146(4296, 1416), 1);
    add_background_object(create_thtorchtop_3145(4432, 1136), 1);
    add_background_object(create_thtorchmid_3146(4432, 1160), 1);
    add_background_object(create_thtorchmid_3146(4432, 1224), 1);
    add_background_object(create_thtorchmid_3146(4432, 1288), 1);
    add_background_object(create_thtorchmid_3146(4432, 1352), 1);
    add_background_object(create_thtorchmid_3146(4432, 1416), 1);
    add_background_object(create_thtorchtop_3145(4576, 1008), 1);
    add_background_object(create_thtorchmid_3146(4576, 1032), 1);
    add_background_object(create_thtorchmid_3146(4576, 1096), 1);
    add_background_object(create_thtorchmid_3146(4576, 1416), 1);
    add_background_object(create_thtorchtop_3145(4720, 1136), 1);
    add_background_object(create_thtorchmid_3146(4720, 1160), 1);
    add_background_object(create_thtorchmid_3146(4720, 1224), 1);
    add_background_object(create_thtorchmid_3146(4720, 1288), 1);
    add_background_object(create_thtorchmid_3146(4720, 1352), 1);
    add_background_object(create_thtorchmid_3146(4720, 1416), 1);
    add_background_object(create_thtorchtop_3145(4856, 1200), 1);
    add_background_object(create_thtorchmid_3146(4856, 1224), 1);
    add_background_object(create_thtorchmid_3146(4856, 1288), 1);
    add_background_object(create_thtorchmid_3146(4856, 1352), 1);
    add_background_object(create_thtorchmid_3146(4856, 1416), 1);
    add_background_object(create_thtorchtop_3145(4992, 1136), 1);
    add_background_object(create_thtorchmid_3146(4992, 1160), 1);
    add_background_object(create_thtorchmid_3146(4992, 1224), 1);
    add_background_object(create_thtorchmid_3146(4992, 1288), 1);
    add_background_object(create_thtorchmid_3146(4992, 1352), 1);
    add_background_object(create_thtorchmid_3146(4992, 1416), 1);
    add_background_object(create_thtorchmid_3146(4576, 1160), 1);
    add_background_object(create_thtorchmid_3146(4576, 1224), 1);
    add_background_object(create_thtorchmid_3146(4576, 1288), 1);
    add_background_object(create_thtorchmid_3146(4576, 1352), 1);
    add_background_object(create_thtorchtop_3145(5136, 1136), 1);
    add_background_object(create_thtorchmid_3146(5136, 1160), 1);
    add_background_object(create_thtorchmid_3146(5136, 1224), 1);
    add_background_object(create_thtorchmid_3146(5136, 1288), 1);
    add_background_object(create_thtorchmid_3146(5136, 1352), 1);
    add_background_object(create_thtorchmid_3146(5136, 1416), 1);
    add_background_object(create_thtorchtop_3145(5272, 1200), 1);
    add_background_object(create_thtorchmid_3146(5272, 1224), 1);
    add_background_object(create_thtorchmid_3146(5272, 1288), 1);
    add_background_object(create_thtorchmid_3146(5272, 1352), 1);
    add_background_object(create_thtorchmid_3146(5272, 1416), 1);
    add_background_object(create_thtorchtop_3145(5408, 1136), 1);
    add_background_object(create_thtorchmid_3146(5408, 1160), 1);
    add_background_object(create_thtorchmid_3146(5408, 1224), 1);
    add_background_object(create_thtorchmid_3146(5408, 1288), 1);
    add_background_object(create_thtorchmid_3146(5408, 1352), 1);
    add_background_object(create_thtorchmid_3146(5408, 1416), 1);
    add_background_object(create_thtorchtop_3145(5552, 752), 1);
    add_background_object(create_thtorchmid_3146(5552, 776), 1);
    add_background_object(create_thtorchmid_3146(5552, 904), 1);
    add_background_object(create_thtorchmid_3146(5552, 1096), 1);
    add_background_object(create_thtorchmid_3146(5552, 1160), 1);
    add_background_object(create_thtorchtop_3145(5688, 688), 1);
    add_background_object(create_thtorchmid_3146(5688, 712), 1);
    add_background_object(create_thtorchmid_3146(5688, 904), 1);
    add_background_object(create_thtorchmid_3146(5688, 1096), 1);
    add_background_object(create_thtorchmid_3146(5688, 1160), 1);
    add_background_object(create_thtorchmid_3146(5552, 1352), 1);
    add_background_object(create_thtorchmid_3146(5552, 1416), 1);
    add_background_object(create_thtorchmid_3146(5688, 1352), 1);
    add_background_object(create_thtorchmid_3146(5688, 1416), 1);
    add_background_object(create_thtorchmid_3146(5552, 1224), 1);
    add_background_object(create_thtorchmid_3146(5552, 1288), 1);
    add_background_object(create_thtorchmid_3146(5688, 1224), 1);
    add_background_object(create_thtorchmid_3146(5688, 1288), 1);
    add_background_object(create_thtorchmid_3146(5552, 968), 1);
    add_background_object(create_thtorchmid_3146(5688, 968), 1);
    add_background_object(create_thtorchmid_3146(5552, 1032), 1);
    add_background_object(create_thtorchmid_3146(5688, 1032), 1);
    add_background_object(create_thtorchmid_3146(5552, 840), 1);
    add_background_object(create_thtorchmid_3146(5688, 776), 1);
    add_background_object(create_thtorchmid_3146(5688, 840), 1);
    add_background_object(create_thtorchtop_3145(5832, 944), 1);
    add_background_object(create_thtorchmid_3146(5832, 968), 1);
    add_background_object(create_thtorchmid_3146(5832, 1096), 1);
    add_background_object(create_thtorchmid_3146(5832, 1288), 1);
    add_background_object(create_thtorchmid_3146(5832, 1352), 1);
    add_background_object(create_thtorchmid_3146(5832, 1416), 1);
    add_background_object(create_thtorchmid_3146(5832, 1160), 1);
    add_background_object(create_thtorchmid_3146(5832, 1224), 1);
    add_background_object(create_thtorchmid_3146(5832, 1032), 1);
    add_background_object(create_thtorchtop_3145(5984, 1072), 1);
    add_background_object(create_thtorchmid_3146(5984, 1096), 1);
    add_background_object(create_thtorchmid_3146(5984, 1224), 1);
    add_background_object(create_thtorchmid_3146(5984, 1416), 1);
    add_background_object(create_thtorchmid_3146(5984, 1288), 1);
    add_background_object(create_thtorchmid_3146(5984, 1352), 1);
    add_background_object(create_thtorchmid_3146(5984, 1160), 1);
    add_background_object(create_thtorchtop_3145(6136, 1136), 1);
    add_background_object(create_thtorchmid_3146(6136, 1160), 1);
    add_background_object(create_thtorchmid_3146(6136, 1288), 1);
    add_background_object(create_thtorchmid_3146(6136, 1352), 1);
    add_background_object(create_thtorchmid_3146(6136, 1416), 1);
    add_background_object(create_thtorchmid_3146(6136, 1224), 1);
    add_background_object(create_thtorchtop_3145(6320, 1008), 1);
    add_background_object(create_thtorchmid_3146(6320, 1032), 1);
    add_background_object(create_thtorchmid_3146(6320, 1096), 1);
    add_background_object(create_thtorchmid_3146(6320, 1160), 1);
    add_background_object(create_thtorchmid_3146(6320, 1224), 1);
    add_background_object(create_thtorchtop_3145(6448, 1072), 1);
    add_background_object(create_thtorchmid_3146(6448, 1096), 1);
    add_background_object(create_thtorchmid_3146(6448, 1160), 1);
    add_background_object(create_thtorchmid_3146(6448, 1224), 1);
    add_background_object(create_thtorchmid_3146(6320, 1288), 1);
    add_background_object(create_thtorchmid_3146(6448, 1288), 1);
    add_background_object(create_thtorchmid_3146(6320, 1352), 1);
    add_background_object(create_thtorchmid_3146(6448, 1352), 1);
    add_background_object(create_thtorchmid_3146(6320, 1416), 1);
    add_background_object(create_thtorchmid_3146(6448, 1416), 1);
    add_background_object(create_thtorchtop_3145(6576, 1136), 1);
    add_background_object(create_thtorchmid_3146(6576, 1160), 1);
    add_background_object(create_thtorchmid_3146(6576, 1224), 1);
    add_background_object(create_thtorchmid_3146(6576, 1288), 1);
    add_background_object(create_thtorchmid_3146(6576, 1352), 1);
    add_background_object(create_thtorchmid_3146(6576, 1416), 1);
    add_background_object(create_thtorchtop_3145(6712, 1200), 1);
    add_background_object(create_thtorchmid_3146(6712, 1224), 1);
    add_background_object(create_thtorchmid_3146(6712, 1288), 1);
    add_background_object(create_thtorchmid_3146(6712, 1352), 1);
    add_background_object(create_thtorchmid_3146(6712, 1416), 1);
    add_background_object(create_thtorchtop_3145(6848, 1136), 1);
    add_background_object(create_thtorchmid_3146(6848, 1160), 1);
    add_background_object(create_thtorchmid_3146(6848, 1224), 1);
    add_background_object(create_thtorchmid_3146(6848, 1288), 1);
    add_background_object(create_thtorchmid_3146(6848, 1352), 1);
    add_background_object(create_thtorchmid_3146(6848, 1416), 1);
    add_background_object(create_thtorchtop_3145(6992, 1008), 1);
    add_background_object(create_thtorchmid_3146(6992, 1032), 1);
    add_background_object(create_thtorchmid_3146(6992, 1096), 1);
    add_background_object(create_thtorchmid_3146(6992, 1416), 1);
    add_background_object(create_thtorchtop_3145(7136, 1136), 1);
    add_background_object(create_thtorchmid_3146(7136, 1160), 1);
    add_background_object(create_thtorchmid_3146(7136, 1224), 1);
    add_background_object(create_thtorchmid_3146(7136, 1288), 1);
    add_background_object(create_thtorchmid_3146(7136, 1352), 1);
    add_background_object(create_thtorchmid_3146(7136, 1416), 1);
    add_background_object(create_thtorchtop_3145(7272, 1200), 1);
    add_background_object(create_thtorchmid_3146(7272, 1224), 1);
    add_background_object(create_thtorchmid_3146(7272, 1288), 1);
    add_background_object(create_thtorchmid_3146(7272, 1352), 1);
    add_background_object(create_thtorchmid_3146(7272, 1416), 1);
    add_background_object(create_thtorchtop_3145(7408, 1136), 1);
    add_background_object(create_thtorchmid_3146(7408, 1160), 1);
    add_background_object(create_thtorchmid_3146(7408, 1224), 1);
    add_background_object(create_thtorchmid_3146(7408, 1288), 1);
    add_background_object(create_thtorchmid_3146(7408, 1352), 1);
    add_background_object(create_thtorchmid_3146(7408, 1416), 1);
    add_background_object(create_thtorchmid_3146(6992, 1160), 1);
    add_background_object(create_thtorchmid_3146(6992, 1224), 1);
    add_background_object(create_thtorchmid_3146(6992, 1288), 1);
    add_background_object(create_thtorchmid_3146(6992, 1352), 1);
    add_background_object(create_thtorchtop_3145(7552, 1136), 1);
    add_background_object(create_thtorchmid_3146(7552, 1160), 1);
    add_background_object(create_thtorchmid_3146(7552, 1224), 1);
    add_background_object(create_thtorchmid_3146(7552, 1288), 1);
    add_background_object(create_thtorchmid_3146(7552, 1352), 1);
    add_background_object(create_thtorchmid_3146(7552, 1416), 1);
    add_background_object(create_thtorchtop_3145(7688, 1200), 1);
    add_background_object(create_thtorchmid_3146(7688, 1224), 1);
    add_background_object(create_thtorchmid_3146(7688, 1288), 1);
    add_background_object(create_thtorchmid_3146(7688, 1352), 1);
    add_background_object(create_thtorchmid_3146(7688, 1416), 1);
    add_background_object(create_thtorchtop_3145(7824, 1136), 1);
    add_background_object(create_thtorchmid_3146(7824, 1160), 1);
    add_background_object(create_thtorchmid_3146(7824, 1224), 1);
    add_background_object(create_thtorchmid_3146(7824, 1288), 1);
    add_background_object(create_thtorchmid_3146(7824, 1352), 1);
    add_background_object(create_thtorchmid_3146(7824, 1416), 1);
    add_background_object(create_thtorchtop_3145(7968, 1008), 1);
    add_background_object(create_thtorchmid_3146(7968, 1032), 1);
    add_background_object(create_thtorchmid_3146(7968, 1096), 1);
    add_background_object(create_thtorchmid_3146(7968, 1160), 1);
    add_background_object(create_thtorchmid_3146(7968, 1224), 1);
    add_background_object(create_thtorchtop_3145(8096, 1072), 1);
    add_background_object(create_thtorchmid_3146(8096, 1096), 1);
    add_background_object(create_thtorchmid_3146(8096, 1160), 1);
    add_background_object(create_thtorchmid_3146(8096, 1224), 1);
    add_background_object(create_thtorchmid_3146(7968, 1288), 1);
    add_background_object(create_thtorchmid_3146(8096, 1288), 1);
    add_background_object(create_thtorchmid_3146(7968, 1352), 1);
    add_background_object(create_thtorchmid_3146(8096, 1352), 1);
    add_background_object(create_thtorchmid_3146(7968, 1416), 1);
    add_background_object(create_thtorchmid_3146(8096, 1416), 1);
    add_background_object(create_thtorchtop_3145(8224, 1136), 1);
    add_background_object(create_thtorchmid_3146(8224, 1160), 1);
    add_background_object(create_thtorchmid_3146(8224, 1224), 1);
    add_background_object(create_thtorchmid_3146(8224, 1288), 1);
    add_background_object(create_thtorchmid_3146(8224, 1352), 1);
    add_background_object(create_thtorchmid_3146(8224, 1416), 1);
    add_background_object(create_thtorchtop_3145(8360, 1200), 1);
    add_background_object(create_thtorchmid_3146(8360, 1224), 1);
    add_background_object(create_thtorchmid_3146(8360, 1288), 1);
    add_background_object(create_thtorchmid_3146(8360, 1352), 1);
    add_background_object(create_thtorchmid_3146(8360, 1416), 1);
    add_background_object(create_thtorchtop_3145(8496, 1136), 1);
    add_background_object(create_thtorchmid_3146(8496, 1160), 1);
    add_background_object(create_thtorchmid_3146(8496, 1224), 1);
    add_background_object(create_thtorchmid_3146(8496, 1288), 1);
    add_background_object(create_thtorchmid_3146(8496, 1352), 1);
    add_background_object(create_thtorchmid_3146(8496, 1416), 1);
    add_background_object(create_thtorchtop_3145(8640, 1008), 1);
    add_background_object(create_thtorchmid_3146(8640, 1032), 1);
    add_background_object(create_thtorchmid_3146(8640, 1096), 1);
    add_background_object(create_thtorchmid_3146(8640, 1416), 1);
    add_background_object(create_thtorchtop_3145(8784, 1136), 1);
    add_background_object(create_thtorchmid_3146(8784, 1160), 1);
    add_background_object(create_thtorchmid_3146(8784, 1224), 1);
    add_background_object(create_thtorchmid_3146(8784, 1288), 1);
    add_background_object(create_thtorchmid_3146(8784, 1352), 1);
    add_background_object(create_thtorchmid_3146(8784, 1416), 1);
    add_background_object(create_thtorchtop_3145(8920, 1200), 1);
    add_background_object(create_thtorchmid_3146(8920, 1224), 1);
    add_background_object(create_thtorchmid_3146(8920, 1288), 1);
    add_background_object(create_thtorchmid_3146(8920, 1352), 1);
    add_background_object(create_thtorchmid_3146(8920, 1416), 1);
    add_background_object(create_thtorchtop_3145(9056, 1136), 1);
    add_background_object(create_thtorchmid_3146(9056, 1160), 1);
    add_background_object(create_thtorchmid_3146(9056, 1224), 1);
    add_background_object(create_thtorchmid_3146(9056, 1288), 1);
    add_background_object(create_thtorchmid_3146(9056, 1352), 1);
    add_background_object(create_thtorchmid_3146(9056, 1416), 1);
    add_background_object(create_thtorchmid_3146(8640, 1160), 1);
    add_background_object(create_thtorchmid_3146(8640, 1224), 1);
    add_background_object(create_thtorchmid_3146(8640, 1288), 1);
    add_background_object(create_thtorchmid_3146(8640, 1352), 1);
    add_background_object(create_thtorchtop_3145(9200, 1136), 1);
    add_background_object(create_thtorchmid_3146(9200, 1160), 1);
    add_background_object(create_thtorchmid_3146(9200, 1224), 1);
    add_background_object(create_thtorchmid_3146(9200, 1288), 1);
    add_background_object(create_thtorchmid_3146(9200, 1352), 1);
    add_background_object(create_thtorchmid_3146(9200, 1416), 1);
    add_background_object(create_thtorchtop_3145(9336, 1200), 1);
    add_background_object(create_thtorchmid_3146(9336, 1224), 1);
    add_background_object(create_thtorchmid_3146(9336, 1288), 1);
    add_background_object(create_thtorchmid_3146(9336, 1352), 1);
    add_background_object(create_thtorchmid_3146(9336, 1416), 1);
    add_background_object(create_thtorchtop_3145(9472, 1136), 1);
    add_background_object(create_thtorchmid_3146(9472, 1160), 1);
    add_background_object(create_thtorchmid_3146(9472, 1224), 1);
    add_background_object(create_thtorchmid_3146(9472, 1288), 1);
    add_background_object(create_thtorchmid_3146(9472, 1352), 1);
    add_background_object(create_thtorchmid_3146(9472, 1416), 1);
    add_object(create_thflame_3147(784, 944), 1);
    add_object(create_thflame_3147(912, 1008), 1);
    add_object(create_thflame_3147(1040, 1072), 1);
    add_object(create_thflame_3147(1176, 1136), 1);
    add_object(create_thflame_3147(1312, 1072), 1);
    add_object(create_thflame_3147(1456, 944), 1);
    add_object(create_thflame_3147(1600, 1072), 1);
    add_object(create_thflame_3147(1736, 1136), 1);
    add_object(create_thflame_3147(1872, 1072), 1);
    add_object(create_thflame_3147(2072, 432), 1);
    add_object(create_thflame_3147(2208, 368), 1);
    add_object(create_thflame_3147(2344, 432), 1);
    add_object(create_thflame_3147(3152, 688), 1);
    add_object(create_thflame_3147(3288, 624), 1);
    add_object(create_thflame_3147(3432, 880), 1);
    add_object(create_thflame_3147(3584, 1008), 1);
    add_object(create_thflame_3147(3736, 1072), 1);
    add_object(create_thflame_3147(3920, 944), 1);
    add_object(create_thflame_3147(4048, 1008), 1);
    add_object(create_thflame_3147(4176, 1072), 1);
    add_object(create_thflame_3147(4312, 1136), 1);
    add_object(create_thflame_3147(4448, 1072), 1);
    add_object(create_thflame_3147(4592, 944), 1);
    add_object(create_thflame_3147(4736, 1072), 1);
    add_object(create_thflame_3147(4872, 1136), 1);
    add_object(create_thflame_3147(5008, 1072), 1);
    add_object(create_thflame_3147(5152, 1072), 1);
    add_object(create_thflame_3147(5288, 1136), 1);
    add_object(create_thflame_3147(5424, 1072), 1);
    add_object(create_thflame_3147(5568, 688), 1);
    add_object(create_thflame_3147(5704, 624), 1);
    add_object(create_thflame_3147(5848, 880), 1);
    add_object(create_thflame_3147(6000, 1008), 1);
    add_object(create_thflame_3147(6152, 1072), 1);
    add_object(create_thflame_3147(6336, 944), 1);
    add_object(create_thflame_3147(6464, 1008), 1);
    add_object(create_thflame_3147(6592, 1072), 1);
    add_object(create_thflame_3147(6728, 1136), 1);
    add_object(create_thflame_3147(6864, 1072), 1);
    add_object(create_thflame_3147(7008, 944), 1);
    add_object(create_thflame_3147(7152, 1072), 1);
    add_object(create_thflame_3147(7288, 1136), 1);
    add_object(create_thflame_3147(7424, 1072), 1);
    add_object(create_thflame_3147(7568, 1072), 1);
    add_object(create_thflame_3147(7704, 1136), 1);
    add_object(create_thflame_3147(7840, 1072), 1);
    add_object(create_thflame_3147(7984, 944), 1);
    add_object(create_thflame_3147(8112, 1008), 1);
    add_object(create_thflame_3147(8240, 1072), 1);
    add_object(create_thflame_3147(8376, 1136), 1);
    add_object(create_thflame_3147(8512, 1072), 1);
    add_object(create_thflame_3147(8656, 944), 1);
    add_object(create_thflame_3147(8800, 1072), 1);
    add_object(create_thflame_3147(8936, 1136), 1);
    add_object(create_thflame_3147(9072, 1072), 1);
    add_object(create_thflame_3147(9216, 1072), 1);
    add_object(create_thflame_3147(9352, 1136), 1);
    add_object(create_thflame_3147(9488, 1072), 1);
    add_background_object(create_thback2_3148(9856, 416), 2);
    add_background_object(create_thback2_3148(9856, 544), 2);
    add_background_object(create_thback2_3148(9920, 544), 2);
    add_background_object(create_thback2_3148(6176, 1168), 2);
    add_background_object(create_thback5_3104(3136, 920), 2);
    add_background_object(create_thback5_3104(3136, 1048), 2);
    add_background_object(create_thback5_3104(3104, 888), 2);
    add_background_object(create_thback5_3104(3104, 1016), 2);
    add_background_object(create_thback5_3104(768, 1464), 2);
    add_background_object(create_thback5_3104(768, 1592), 2);
    add_background_object(create_thback5_3104(0, 1528), 2);
    add_background_object(create_thback5_3104(128, 1528), 2);
    add_background_object(create_thback5_3104(256, 1528), 2);
    add_background_object(create_thback5_3104(384, 1528), 2);
    add_background_object(create_thback1_3149(512, 1528), 2);
    add_background_object(create_thback1_3149(640, 1528), 2);
    add_background_object(create_thback2_3148(768, 1528), 2);
    add_background_object(create_thback1_3149(896, 1464), 2);
    add_background_object(create_thback3_3150(1192, 1240), 2);
    add_background_object(create_thback4_3151(1192, 1368), 2);
    add_background_object(create_thback2_3148(1664, 1168), 2);
    add_background_object(create_thback2_3148(1792, 1168), 2);
    add_background_object(create_thback2_3148(1728, 1168), 2);
    add_background_object(create_thback3_3150(1384, 1176), 2);
    add_background_object(create_thback4_3151(1384, 1304), 2);
    add_background_object(create_thback3_3150(896, 1016), 2);
    add_background_object(create_thback4_3151(896, 1272), 2);
    add_background_object(create_thback3_3150(896, 1144), 2);
    add_background_object(create_thback3_3150(1664, 1328), 2);
    add_background_object(create_thback4_3151(1664, 1456), 2);
    add_background_object(create_thback3_3150(1888, 1328), 2);
    add_background_object(create_thback4_3151(1888, 1456), 2);
    add_background_object(create_thback3_3150(2072, 504), 2);
    add_background_object(create_thback4_3151(2072, 760), 2);
    add_background_object(create_thback3_3150(2072, 632), 2);
    add_background_object(create_thback3_3150(2192, 376), 2);
    add_background_object(create_thback4_3151(2192, 632), 2);
    add_background_object(create_thback3_3150(2192, 504), 2);
    add_background_object(create_thback4_3151(2312, 760), 2);
    add_background_object(create_thback2_3148(2592, 984), 2);
    add_background_object(create_thback2_3148(2656, 984), 2);
    add_background_object(create_thback1_3149(2464, 936), 2);
    add_background_object(create_thback2_3148(2720, 984), 2);
    add_background_object(create_thback2_3148(2784, 984), 2);
    add_background_object(create_thback2_3148(2848, 984), 2);
    add_background_object(create_thback2_3148(2912, 984), 2);
    add_background_object(create_thback2_3148(2592, 856), 2);
    add_background_object(create_thback2_3148(2656, 856), 2);
    add_background_object(create_thback2_3148(2720, 856), 2);
    add_background_object(create_thback2_3148(2784, 856), 2);
    add_background_object(create_thback2_3148(2848, 856), 2);
    add_background_object(create_thback2_3148(2912, 856), 2);
    add_background_object(create_thback3_3150(4256, 952), 2);
    add_background_object(create_thback4_3151(4256, 1080), 2);
    add_background_object(create_thback3_3150(4056, 1400), 2);
    add_background_object(create_thback4_3151(4056, 1528), 2);
    add_background_object(create_thback3_3150(3520, 872), 2);
    add_background_object(create_thback4_3151(3520, 1000), 2);
    add_background_object(create_thback2_3148(2976, 984), 2);
    add_background_object(create_thback2_3148(3040, 984), 2);
    add_background_object(create_thback2_3148(2976, 856), 2);
    add_background_object(create_thback2_3148(3040, 856), 2);
    add_background_object(create_thback5_3104(3488, 1192), 2);
    add_background_object(create_thback5_3104(3488, 1320), 2);
    add_background_object(create_thback5_3104(3616, 1192), 2);
    add_background_object(create_thback5_3104(3616, 1320), 2);
    add_background_object(create_thback5_3104(3744, 1192), 2);
    add_background_object(create_thback5_3104(3744, 1320), 2);
    add_background_object(create_thback5_3104(3872, 1192), 2);
    add_background_object(create_thback5_3104(3872, 1320), 2);
    add_background_object(create_thback5_3104(3488, 1448), 2);
    add_background_object(create_thback5_3104(3616, 1448), 2);
    add_background_object(create_thback5_3104(3744, 1448), 2);
    add_background_object(create_thback5_3104(3872, 1448), 2);
    add_background_object(create_thback5_3104(3360, 1192), 2);
    add_background_object(create_thback5_3104(3232, 1192), 2);
    add_background_object(create_thback2_3148(5120, 224), 2);
    add_background_object(create_thback2_3148(5120, 96), 2);
    add_background_object(create_thback2_3148(5056, 96), 2);
    add_background_object(create_thback2_3148(5056, 224), 2);
    add_background_object(create_thback3_3150(5312, 1408), 2);
    add_background_object(create_thback4_3151(5312, 1536), 2);
    add_background_object(create_thback5_3104(4640, 1512), 2);
    add_background_object(create_thback5_3104(4640, 1384), 2);
    add_background_object(create_thback5_3104(4768, 1512), 2);
    add_background_object(create_thback5_3104(4768, 1384), 2);
    add_background_object(create_thback5_3104(4896, 1544), 2);
    add_background_object(create_thback5_3104(4896, 1416), 2);
    add_background_object(create_thback2_3148(5344, 768), 2);
    add_background_object(create_thback2_3148(5344, 896), 2);
    add_background_object(create_thback2_3148(5344, 1024), 2);
    add_background_object(create_thback2_3148(5280, 768), 2);
    add_background_object(create_thback2_3148(5280, 896), 2);
    add_background_object(create_thback2_3148(5280, 1024), 2);
    add_background_object(create_thback2_3148(5216, 768), 2);
    add_background_object(create_thback2_3148(5216, 896), 2);
    add_background_object(create_thback2_3148(5216, 1024), 2);
    add_background_object(create_thback2_3148(5152, 768), 2);
    add_background_object(create_thback2_3148(5152, 896), 2);
    add_background_object(create_thback2_3148(5152, 1024), 2);
    add_background_object(create_thback3_3150(5472, 1216), 2);
    add_background_object(create_thback4_3151(5472, 1472), 2);
    add_background_object(create_thback3_3150(5472, 1344), 2);
    add_background_object(create_thback5_3104(5024, 960), 2);
    add_background_object(create_thback5_3104(5024, 1088), 2);
    add_background_object(create_thback5_3104(5408, 1024), 2);
    add_background_object(create_thback5_3104(5408, 896), 2);
    add_background_object(create_thback5_3104(5408, 768), 2);
    add_background_object(create_thback1_3149(4896, 1320), 2);
    add_background_object(create_thback1_3149(6048, 1168), 2);
    add_background_object(create_thback1_3149(6240, 1168), 2);
    add_background_object(create_thback1_3149(6200, 1464), 2);
    add_background_object(create_thbackbarrel_3152(2872, 616), 2);
    add_background_object(create_thbackbarrel_3152(2768, 568), 2);
    add_background_object(create_thbackbarrel_3152(2712, 1032), 2);
    add_background_object(create_thbackbarrel_3152(2904, 1032), 2);
    add_background_object(create_thbackbarrel_3152(3000, 1032), 2);
    add_background_object(create_thbackbarrel_3152(2952, 1032), 2);
    add_background_object(create_thback2_3148(5184, 224), 2);
    add_background_object(create_thback5_3104(5248, 224), 2);
    add_background_object(create_thback5_3104(5376, 224), 2);
    add_background_object(create_thback5_3104(5408, 352), 2);
    add_background_object(create_thback5_3104(5536, 320), 2);
    add_background_object(create_thback5_3104(5280, 352), 2);
    add_background_object(create_thback5_3104(5408, 480), 2);
    add_background_object(create_thback5_3104(5536, 448), 2);
    add_background_object(create_thback5_3104(5536, 576), 2);
    add_background_object(create_thback5_3104(5536, 704), 2);
    add_background_object(create_thback5_3104(5664, 640), 2);
    add_background_object(create_thback5_3104(5664, 768), 2);
    add_background_object(create_thback5_3104(5792, 640), 2);
    add_background_object(create_thback5_3104(5792, 768), 2);
    add_background_object(create_thback5_3104(5920, 640), 2);
    add_background_object(create_thback5_3104(5920, 768), 2);
    add_background_object(create_thbackbarrel_3152(9792, 592), 2);
    add_background_object(create_thbackbarrel_3152(9792, 512), 2);
    add_background_object(create_thbackbarrel_3152(9888, 592), 2);
    add_background_object(create_thbackbarrel_3152(9840, 592), 2);
    add_background_object(create_thback2_3148(10048, 544), 2);
    add_background_object(create_thback2_3148(9984, 544), 2);
    add_background_object(create_thback2_3148(9920, 416), 2);
    add_background_object(create_thback2_3148(9984, 416), 2);
    add_background_object(create_thback2_3148(10048, 416), 2);
    add_background_object(create_thback1_3149(8080, 1000), 2);
    add_background_object(create_thback1_3149(11360, 1048), 2);
    add_background_object(create_thback1_3149(11552, 1048), 2);
    add_background_object(create_thback1_3149(11744, 1016), 2);
    add_background_object(create_thback2_3148(11488, 1048), 2);
    add_background_object(create_thback2_3148(11680, 1048), 2);
    add_background_object(create_thback2_3148(11680, 920), 2);
    add_background_object(create_thback2_3148(11872, 1016), 2);
    add_background_object(create_thback1_3149(11936, 1016), 2);
    add_background_object(create_thback2_3148(11616, 920), 2);
    add_background_object(create_thback2_3148(11552, 920), 2);
    add_background_object(create_thback2_3148(11488, 920), 2);
    add_background_object(create_thback2_3148(11424, 920), 2);
    add_background_object(create_thback2_3148(11360, 920), 2);
    add_background_object(create_thback3_3150(12464, 504), 2);
    add_background_object(create_thback4_3151(12464, 760), 2);
    add_background_object(create_thback3_3150(12336, 504), 2);
    add_background_object(create_thback3_3150(12208, 504), 2);
    add_background_object(create_thback3_3150(12336, 760), 2);
    add_background_object(create_thback3_3150(12208, 760), 2);
    add_background_object(create_thback3_3150(12208, 888), 2);
    add_background_object(create_thback4_3151(12336, 888), 2);
    add_background_object(create_thback4_3151(12208, 1016), 2);
    add_background_object(create_thback3_3150(7608, 512), 2);
    add_background_object(create_thback4_3151(7608, 640), 2);
    add_background_object(create_thback3_3150(7760, 632), 2);
    add_background_object(create_thback4_3151(7760, 760), 2);
    add_background_object(create_thback3_3150(7760, 504), 2);
    add_background_object(create_thback3_3150(7952, 768), 2);
    add_background_object(create_thback4_3151(7952, 896), 2);
    add_background_object(create_thback3_3150(7952, 640), 2);
    add_background_object(create_thback3_3150(7952, 512), 2);
    add_background_object(create_thback3_3150(8480, 768), 2);
    add_background_object(create_thback4_3151(8480, 896), 2);
    add_background_object(create_thback3_3150(8480, 640), 2);
    add_background_object(create_thback3_3150(8480, 512), 2);
    add_background_object(create_thback3_3150(8944, 712), 2);
    add_background_object(create_thback4_3151(8944, 840), 2);
    add_background_object(create_thback3_3150(9328, 416), 2);
    add_background_object(create_thback3_3150(9328, 288), 2);
    add_background_object(create_thback4_3151(9328, 544), 2);
    add_background_object(create_thback3_3150(9680, 264), 2);
    add_background_object(create_thback4_3151(9680, 392), 2);
    add_background_object(create_thback3_3150(10928, 952), 2);
    add_background_object(create_thback3_3150(11056, 952), 2);
    add_background_object(create_thback4_3151(10928, 1080), 2);
    add_background_object(create_thback4_3151(11056, 1080), 2);
    add_background_object(create_thback3_3150(12464, 632), 2);
    add_background_object(create_thback3_3150(12336, 632), 2);
    add_background_object(create_thback3_3150(12208, 632), 2);
    add_background_object(create_thback5_3104(12640, 568), 2);
    add_background_object(create_thback5_3104(12640, 440), 2);
    add_background_object(create_thback5_3104(12768, 568), 2);
    add_background_object(create_thback5_3104(12768, 440), 2);
    add_background_object(create_ryblossomtreehuge1_3153(4264, 1400), 2);
    add_background_object(create_ryblossomtreehuge2_3154(5584, 1304), 2);
    add_background_object(create_ryblossomtree3_3155(4352, 1456), 2);
    add_background_object(create_ryblossomtree3_3155(4288, 1368), 2);
    add_background_object(create_ryblossomtree3_3155(4184, 1512), 2);
    add_background_object(create_ryblossomtree3_3155(5584, 1312), 2);
    add_background_object(create_ryblossomtree3_3155(5504, 1432), 2);
    add_background_object(create_ryblossomtree3_3155(5664, 1448), 2);
    add_background_object(create_ryblossomtree3_3155(5696, 1352), 2);
    add_background_object(create_ryblossomtree4_3156(4272, 1536), 2);
    add_background_object(create_ryblossomtree4_3156(4224, 1432), 2);
    add_background_object(create_ryblossomtree4_3156(4432, 1528), 2);
    add_background_object(create_ryblossomtree4_3156(5760, 1408), 2);
    add_background_object(create_ryblossomtree4_3156(5552, 1368), 2);
    add_background_object(create_ryblossomtree4_3156(5680, 1280), 2);
    add_background_object(create_ryblossomtreehuge2_3154(2064, 1512), 2);
    add_background_object(create_ryblossomtree3_3155(2064, 1520), 2);
    add_background_object(create_ryblossomtree3_3155(1984, 1640), 2);
    add_background_object(create_ryblossomtree3_3155(2144, 1656), 2);
    add_background_object(create_ryblossomtree3_3155(2176, 1560), 2);
    add_background_object(create_ryblossomtree4_3156(2240, 1616), 2);
    add_background_object(create_ryblossomtree4_3156(2032, 1576), 2);
    add_background_object(create_ryblossomtree4_3156(2160, 1488), 2);
    add_background_object(create_ryblossomtreehuge1_3153(2408, 456), 2);
    add_background_object(create_ryblossomtree3_3155(2496, 512), 2);
    add_background_object(create_ryblossomtree3_3155(2432, 424), 2);
    add_background_object(create_ryblossomtree3_3155(2328, 568), 2);
    add_background_object(create_ryblossomtree4_3156(2416, 592), 2);
    add_background_object(create_ryblossomtree4_3156(2368, 488), 2);
    add_background_object(create_ryblossomtree4_3156(2576, 584), 2);
    add_background_object(create_thbackbarrel_3152(2600, 616), 2);
    add_background_object(create_thbackbarrel_3152(2704, 552), 2);
    add_background_object(create_thback3_3150(2312, 632), 2);
    add_background_object(create_thback3_3150(2312, 504), 2);
    add_background_object(create_thback3_3150(2312, 376), 2);
    add_background_object(create_ryblossomtreehuge2_3154(4824, 696), 2);
    add_background_object(create_ryblossomtree3_3155(4824, 704), 2);
    add_background_object(create_ryblossomtree3_3155(4744, 824), 2);
    add_background_object(create_ryblossomtree3_3155(4904, 840), 2);
    add_background_object(create_ryblossomtree3_3155(4936, 744), 2);
    add_background_object(create_ryblossomtree4_3156(5000, 800), 2);
    add_background_object(create_ryblossomtree4_3156(4792, 760), 2);
    add_background_object(create_ryblossomtree4_3156(4920, 672), 2);
    add_background_object(create_thback1_3149(5024, 832), 2);
    add_background_object(create_ryblossomtreehuge1_3153(9352, 888), 2);
    add_background_object(create_ryblossomtree3_3155(9440, 944), 2);
    add_background_object(create_ryblossomtree3_3155(9376, 856), 2);
    add_background_object(create_ryblossomtree3_3155(9272, 1000), 2);
    add_background_object(create_ryblossomtree4_3156(9360, 1024), 2);
    add_background_object(create_ryblossomtree4_3156(9312, 920), 2);
    add_background_object(create_ryblossomtree4_3156(9520, 1016), 2);
    add_background_object(create_ryblossomtreehuge2_3154(10592, 984), 2);
    add_background_object(create_ryblossomtree3_3155(10592, 992), 2);
    add_background_object(create_ryblossomtree3_3155(10512, 1112), 2);
    add_background_object(create_ryblossomtree3_3155(10672, 1128), 2);
    add_background_object(create_ryblossomtree3_3155(10704, 1032), 2);
    add_background_object(create_ryblossomtree4_3156(10768, 1088), 2);
    add_background_object(create_ryblossomtree4_3156(10560, 1048), 2);
    add_background_object(create_ryblossomtree4_3156(10688, 960), 2);
    add_background_object(create_ryblossomtreehuge1_3153(9888, 792), 2);
    add_background_object(create_ryblossomtree3_3155(9976, 848), 2);
    add_background_object(create_ryblossomtree3_3155(9912, 760), 2);
    add_background_object(create_ryblossomtree3_3155(9808, 904), 2);
    add_background_object(create_ryblossomtree4_3156(9896, 928), 2);
    add_background_object(create_ryblossomtree4_3156(9848, 824), 2);
    add_background_object(create_ryblossomtree4_3156(10056, 920), 2);
    add_background_object(create_thback4_3151(10040, 864), 2);
    add_background_object(create_thback3_3150(10040, 736), 2);
    add_background_object(create_thback4_3151(9840, 864), 2);
    add_background_object(create_thback3_3150(9840, 736), 2);
    add_background_object(create_ryblossomtreehuge2_3154(8856, 448), 2);
    add_background_object(create_ryblossomtree3_3155(8856, 456), 2);
    add_background_object(create_ryblossomtree3_3155(8776, 576), 2);
    add_background_object(create_ryblossomtree3_3155(8936, 592), 2);
    add_background_object(create_ryblossomtree3_3155(8968, 496), 2);
    add_background_object(create_ryblossomtree4_3156(9032, 552), 2);
    add_background_object(create_ryblossomtree4_3156(8824, 512), 2);
    add_background_object(create_ryblossomtree4_3156(8952, 424), 2);
    add_background_object(create_ryblossomtreehuge1_3153(12288, 936), 2);
    add_background_object(create_ryblossomtree3_3155(12376, 992), 2);
    add_background_object(create_ryblossomtree3_3155(12312, 904), 2);
    add_background_object(create_ryblossomtree3_3155(12208, 1048), 2);
    add_background_object(create_ryblossomtree4_3156(12296, 1072), 2);
    add_background_object(create_ryblossomtree4_3156(12248, 968), 2);
    add_background_object(create_ryblossomtree4_3156(12456, 1064), 2);
    add_background_object(create_thback1_3149(10864, 504), 2);
    add_background_object(create_thback1_3149(11056, 504), 2);
    add_background_object(create_thback2_3148(10992, 504), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_thbacklight1_3106(0, 1528), 2);
    add_object(create_thbacklight1_3106(96, 1528), 2);
    add_object(create_thbacklight1_3106(192, 1528), 2);
    add_object(create_thbacklight1_3106(288, 1528), 2);
    add_object(create_thbacklight1_3106(384, 1528), 2);
    add_object(create_thbacklight1_3106(3136, 984), 2);
    add_object(create_thbacklight1_3106(3200, 984), 2);
    add_object(create_thbacklight1_3106(3936, 1352), 2);
    add_object(create_thbacklight1_3106(3552, 1352), 2);
    add_object(create_thbacklight1_3106(3808, 1352), 2);
    add_object(create_thbacklight1_3106(3680, 1352), 2);
    add_object(create_thbacklight1_3106(4672, 1480), 2);
    add_object(create_thbacklight1_3106(4960, 1480), 2);
    add_object(create_thbacklight1_3106(4864, 1480), 2);
    add_object(create_thbacklight1_3106(4768, 1480), 2);
    add_object(create_thbacklight1_3106(5248, 224), 2);
    add_object(create_thbacklight1_3106(5312, 224), 2);
    add_object(create_thbacklight1_3106(5504, 416), 2);
    add_object(create_thbacklight1_3106(5600, 416), 2);
    add_object(create_thbacklight1_3106(5600, 608), 2);
    add_object(create_thbacklight1_3106(5728, 704), 2);
    add_object(create_thbacklight1_3106(5920, 704), 2);
    add_object(create_thbacklight1_3106(5824, 704), 2);
    add_object(create_thbacklight1_3106(12672, 536), 2);
    add_object(create_thbacklight1_3106(12768, 536), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_thstone11_3108(6208, 480), 3);
    add_background_object(create_thstone11_3108(1984, -40), 3);
    add_background_object(create_thstone11_3108(2112, -40), 3);
    add_background_object(create_thstone11_3108(2240, -40), 3);
    add_background_object(create_thstone11_3108(2368, -40), 3);
    add_background_object(create_thstone11_3108(2496, -40), 3);
    add_background_object(create_thstone11_3108(448, 856), 3);
    add_background_object(create_thstone11_3108(448, 1240), 3);
    add_background_object(create_thstone11_3108(448, 1112), 3);
    add_background_object(create_thstone11_3108(448, 984), 3);
    add_background_object(create_thstone11_3108(320, 1240), 3);
    add_background_object(create_thstone11_3108(320, 1112), 3);
    add_background_object(create_thstone11_3108(320, 984), 3);
    add_background_object(create_thwood2_3157(11744, 1144), 3);
    add_background_object(create_thwood2_3157(11872, 1144), 3);
    add_background_object(create_thwood2_3157(12000, 1144), 3);
    add_background_object(create_thwood2_3157(12128, 1144), 3);
    add_background_object(create_rydiagonalpipe1_3111(12576, 984), 3);
    add_background_object(create_rydiagonalpipe1_3111(12512, 1048), 3);
    add_background_object(create_rydiagonalpipe1_3111(12448, 1112), 3);
    add_background_object(create_thstone11_3108(9792, 0), 3);
    add_background_object(create_thstone11_3108(9792, 128), 3);
    add_background_object(create_thtire2_3158(10256, 1080), 3);
    add_background_object(create_thtire1_3159(10288, 1112), 3);
    add_background_object(create_thtire2_3158(10328, 1192), 3);
    add_background_object(create_thwood3_3160(8848, 720), 3);
    add_background_object(create_thwood3_3160(8976, 720), 3);
    add_background_object(create_thtire4_3161(8704, 904), 3);
    add_background_object(create_thtire5_3162(8576, 1096), 3);
    add_background_object(create_thtire4_3161(8384, 1096), 3);
    add_background_object(create_thtire3_3163(8288, 744), 3);
    add_background_object(create_thstone11_3108(8288, 968), 3);
    add_background_object(create_thstone11_3108(8288, 840), 3);
    add_background_object(create_thtire4_3161(7984, 1096), 3);
    add_background_object(create_thtire5_3162(8256, 1096), 3);
    add_background_object(create_thtire4_3161(7888, 1000), 3);
    add_background_object(create_thtire4_3161(7696, 808), 3);
    add_background_object(create_thtire3_3163(7600, 744), 3);
    add_background_object(create_thtire4_3161(5440, 512), 3);
    add_background_object(create_thtire4_3161(5312, 416), 3);
    add_background_object(create_thtire3_3163(5440, 544), 3);
    add_background_object(create_thtire3_3163(5344, 448), 3);
    add_background_object(create_thtire3_3163(5216, 352), 3);
    add_background_object(create_thrope2_3164(5136, 960), 3);
    add_background_object(create_thstone1_3114(4896, 1288), 3);
    add_background_object(create_thstone11_3108(3104, 1288), 3);
    add_background_object(create_thstone11_3108(3360, 1288), 3);
    add_background_object(create_thstone11_3108(3232, 1288), 3);
    add_background_object(create_thwood3_3160(3360, 1320), 3);
    add_background_object(create_thwood3_3160(3232, 1320), 3);
    add_background_object(create_thwood3_3160(4000, 1768), 3);
    add_background_object(create_thstone11_3108(3872, 1544), 3);
    add_background_object(create_thstone11_3108(3744, 1544), 3);
    add_background_object(create_thstone11_3108(3616, 1544), 3);
    add_background_object(create_thstone11_3108(3488, 1544), 3);
    add_background_object(create_thwood3_3160(3488, 1544), 3);
    add_background_object(create_thwood2_3157(3488, 1512), 3);
    add_background_object(create_thwood3_3160(4896, 1432), 3);
    add_background_object(create_thwood3_3160(4640, 1432), 3);
    add_background_object(create_thwood3_3160(3872, 1192), 3);
    add_background_object(create_thwood3_3160(4000, 1144), 3);
    add_background_object(create_thrope3_3165(4504, 1112), 3);
    add_background_object(create_thrope3_3165(3680, 1048), 3);
    add_background_object(create_thstone3_3113(4096, 952), 3);
    add_background_object(create_thstone4_3109(4064, 952), 3);
    add_background_object(create_thtire2_3158(2496, 1608), 3);
    add_background_object(create_thtire2_3158(2336, 1712), 3);
    add_background_object(create_thwood2_3157(2432, 696), 3);
    add_background_object(create_thwood2_3157(2560, 696), 3);
    add_background_object(create_thstone3_3113(1032, 1192), 3);
    add_background_object(create_thstone4_3109(1000, 1192), 3);
    add_background_object(create_thtire2_3158(1416, 1488), 3);
    add_background_object(create_thrope2_3164(1152, 1704), 3);
    add_background_object(create_thrope2_3164(1024, 1640), 3);
    add_background_object(create_rydiagonalpipe2_3112(-376, 936), 3);
    add_background_object(create_rydiagonalpipe1_3111(-200, 896), 3);
    add_background_object(create_thtotemback_3110(5008, 1576), 3);
    add_background_object(create_thtotemback_3110(5008, 1608), 3);
    add_background_object(create_thstone1_3114(0, 1496), 3);
    add_background_object(create_thstone2_3115(-224, 1072), 3);
    add_background_object(create_thstone9_3116(-224, 1104), 3);
    add_background_object(create_thwood1_3117(-144, 848), 3);
    add_background_object(create_thstone1_3114(64, 1496), 3);
    add_background_object(create_thstone1_3114(128, 1496), 3);
    add_background_object(create_thstone1_3114(192, 1496), 3);
    add_background_object(create_thstone1_3114(256, 1496), 3);
    add_background_object(create_thstone1_3114(320, 1496), 3);
    add_background_object(create_thstone1_3114(384, 1496), 3);
    add_background_object(create_thstone1_3114(448, 1496), 3);
    add_background_object(create_thstone1_3114(512, 1496), 3);
    add_background_object(create_thstone1_3114(576, 1496), 3);
    add_background_object(create_thstone1_3114(640, 1496), 3);
    add_background_object(create_thstone1_3114(704, 1496), 3);
    add_background_object(create_thstone1_3114(768, 1496), 3);
    add_background_object(create_thstone3_3113(832, 1432), 3);
    add_background_object(create_thstone5_3119(832, 1496), 3);
    add_background_object(create_thstone6_3118(-256, 1168), 3);
    add_background_object(create_thstone4_3109(-256, 1104), 3);
    add_background_object(create_thwood2_3157(0, 1656), 3);
    add_background_object(create_thwood2_3157(128, 1656), 3);
    add_background_object(create_thwood2_3157(384, 1656), 3);
    add_background_object(create_thwood2_3157(256, 1656), 3);
    add_background_object(create_thwood2_3157(512, 1656), 3);
    add_background_object(create_thwood2_3157(640, 1656), 3);
    add_background_object(create_thwood2_3157(768, 1656), 3);
    add_background_object(create_thwood2_3157(896, 1656), 3);
    add_background_object(create_thwood6_3166(832, 1624), 3);
    add_background_object(create_thwood5_3167(1024, 1592), 3);
    add_background_object(create_thwood4_3168(880, 1592), 3);
    add_background_object(create_thwood5_3167(1024, 1656), 3);
    add_background_object(create_thwood5_3167(1024, 1688), 3);
    add_background_object(create_thwood2_3157(896, 1704), 3);
    add_background_object(create_thwood2_3157(768, 1704), 3);
    add_background_object(create_thwood5_3167(1024, 1720), 3);
    add_background_object(create_thwood2_3157(0, 1704), 3);
    add_background_object(create_thwood2_3157(128, 1704), 3);
    add_background_object(create_thwood2_3157(384, 1704), 3);
    add_background_object(create_thwood2_3157(256, 1704), 3);
    add_background_object(create_thwood2_3157(512, 1704), 3);
    add_background_object(create_thwood2_3157(640, 1704), 3);
    add_background_object(create_thwood3_3160(896, 1592), 3);
    add_background_object(create_thwood2_3157(896, 1752), 3);
    add_background_object(create_thwood2_3157(1024, 1752), 3);
    add_background_object(create_thwood2_3157(768, 1752), 3);
    add_background_object(create_thwood2_3157(1152, 1752), 3);
    add_background_object(create_ladder_513(1208, 1528), 3);
    add_background_object(create_thwood5_3167(1024, 1624), 3);
    add_background_object(create_thwood4_3168(816, 1624), 3);
    add_background_object(create_thwood3_3160(896, 1624), 3);
    add_background_object(create_thstone3_3113(-160, 1104), 3);
    add_background_object(create_thstone5_3119(-160, 1168), 3);
    add_background_object(create_thstone7_3120(-160, 1072), 3);
    add_background_object(create_thstone8_3121(-256, 1072), 3);
    add_background_object(create_thwood2_3157(384, 1752), 3);
    add_background_object(create_thwood2_3157(512, 1752), 3);
    add_background_object(create_thwood2_3157(256, 1752), 3);
    add_background_object(create_thwood2_3157(640, 1752), 3);
    add_background_object(create_thwood2_3157(128, 1752), 3);
    add_background_object(create_thwood2_3157(0, 1752), 3);
    add_background_object(create_thstone1_3114(-224, 1168), 3);
    add_background_object(create_thstone9_3116(768, 1432), 3);
    add_background_object(create_thwood5_3167(1520, 1528), 3);
    add_background_object(create_thwood4_3168(1248, 1528), 3);
    add_background_object(create_thwood3_3160(1264, 1528), 3);
    add_background_object(create_ladder_513(1208, 1560), 3);
    add_background_object(create_ladder_513(1208, 1592), 3);
    add_background_object(create_thwood2_3157(1280, 1752), 3);
    add_background_object(create_thwood2_3157(1408, 1752), 3);
    add_background_object(create_thstone3_3113(1392, 1656), 3);
    add_background_object(create_thstone4_3109(1360, 1656), 3);
    add_background_object(create_thstone10_3169(1360, 1560), 3);
    add_background_object(create_thstone3_3113(1392, 1592), 3);
    add_background_object(create_thstone4_3109(1360, 1592), 3);
    add_background_object(create_thstone10_3169(1360, 1720), 3);
    add_background_object(create_ladder_513(1208, 1624), 3);
    add_background_object(create_thwood3_3160(1392, 1528), 3);
    add_background_object(create_ladder_513(1536, 1528), 3);
    add_background_object(create_ladder_513(1536, 1560), 3);
    add_background_object(create_ladder_513(1536, 1592), 3);
    add_background_object(create_ladder_513(1536, 1624), 3);
    add_background_object(create_thrope1_3170(1064, 1208), 3);
    add_background_object(create_thrope3_3165(1256, 1144), 3);
    add_background_object(create_thwood2_3157(1536, 1752), 3);
    add_background_object(create_thtire1_3159(1304, 1496), 3);
    add_background_object(create_thtire1_3159(1368, 1496), 3);
    add_background_object(create_thtire1_3159(1368, 1464), 3);
    add_background_object(create_thwood3_3160(864, 1432), 3);
    add_background_object(create_thwood5_3167(1024, 1432), 3);
    add_background_object(create_thwood6_3166(960, 1432), 3);
    add_background_object(create_thstone3_3113(832, 1368), 3);
    add_background_object(create_thstone9_3116(768, 1368), 3);
    add_background_object(create_thstone3_3113(832, 1304), 3);
    add_background_object(create_thstone11_3108(0, 1368), 3);
    add_background_object(create_thstone11_3108(128, 1368), 3);
    add_background_object(create_thstone11_3108(256, 1368), 3);
    add_background_object(create_thstone11_3108(384, 1368), 3);
    add_background_object(create_thstone11_3108(512, 1368), 3);
    add_background_object(create_thstone11_3108(640, 1368), 3);
    add_background_object(create_thwood5_3167(2416, 1504), 3);
    add_background_object(create_thwood4_3168(2208, 1504), 3);
    add_background_object(create_thwood3_3160(2224, 1504), 3);
    add_background_object(create_thwood2_3157(1664, 1752), 3);
    add_background_object(create_thwood2_3157(1792, 1752), 3);
    add_background_object(create_thtire1_3159(1872, 1720), 3);
    add_background_object(create_thtire1_3159(1808, 1720), 3);
    add_background_object(create_thtire1_3159(1744, 1720), 3);
    add_background_object(create_thtire1_3159(1680, 1720), 3);
    add_background_object(create_thtire1_3159(1744, 1688), 3);
    add_background_object(create_thtire1_3159(1808, 1688), 3);
    add_background_object(create_thtire1_3159(1808, 1656), 3);
    add_background_object(create_thwood2_3157(1920, 1752), 3);
    add_background_object(create_thwood2_3157(2048, 1752), 3);
    add_background_object(create_thwood5_3167(2096, 1600), 3);
    add_background_object(create_thwood4_3168(1952, 1600), 3);
    add_background_object(create_thwood3_3160(1968, 1600), 3);
    add_background_object(create_thstone1_3114(1776, 1552), 3);
    add_background_object(create_thstone3_3113(1840, 1488), 3);
    add_background_object(create_thstone5_3119(1840, 1552), 3);
    add_background_object(create_thstone9_3116(1776, 1488), 3);
    add_background_object(create_thstone6_3118(1744, 1552), 3);
    add_background_object(create_thstone4_3109(1744, 1488), 3);
    add_background_object(create_thstone3_3113(1840, 1360), 3);
    add_background_object(create_thstone9_3116(1776, 1360), 3);
    add_background_object(create_thstone4_3109(1744, 1360), 3);
    add_background_object(create_thstone8_3121(1744, 1328), 3);
    add_background_object(create_thstone2_3115(1776, 1328), 3);
    add_background_object(create_thstone7_3120(1840, 1328), 3);
    add_background_object(create_thstone3_3113(1840, 1424), 3);
    add_background_object(create_thstone9_3116(1776, 1424), 3);
    add_background_object(create_thstone4_3109(1744, 1424), 3);
    add_background_object(create_thwood5_3167(1984, 1296), 3);
    add_background_object(create_thwood4_3168(1648, 1296), 3);
    add_background_object(create_thwood3_3160(1728, 1296), 3);
    add_background_object(create_thwood6_3166(1664, 1296), 3);
    add_background_object(create_thwood5_3167(1856, 1136), 3);
    add_background_object(create_thwood4_3168(1648, 1136), 3);
    add_background_object(create_thwood3_3160(1728, 1136), 3);
    add_background_object(create_thwood6_3166(1664, 1136), 3);
    add_background_object(create_thstone11_3108(704, 1240), 3);
    add_background_object(create_thstone3_3113(832, 1240), 3);
    add_background_object(create_thstone3_3113(832, 1176), 3);
    add_background_object(create_thstone11_3108(704, 1112), 3);
    add_background_object(create_thstone3_3113(832, 1112), 3);
    add_background_object(create_thstone3_3113(832, 1048), 3);
    add_background_object(create_thstone11_3108(704, 984), 3);
    add_background_object(create_thstone3_3113(832, 984), 3);
    add_background_object(create_thstone10_3169(1000, 1176), 3);
    add_background_object(create_thstone10_3169(1000, 1240), 3);
    add_background_object(create_thstone10_3169(1192, 1208), 3);
    add_background_object(create_thstone10_3169(1384, 1144), 3);
    add_background_object(create_thstone11_3108(704, 856), 3);
    add_background_object(create_thstone11_3108(832, 856), 3);
    add_background_object(create_thwood3_3160(864, 984), 3);
    add_background_object(create_thstone11_3108(960, 856), 3);
    add_background_object(create_thwood3_3160(992, 984), 3);
    add_background_object(create_thstone11_3108(1088, 856), 3);
    add_background_object(create_thwood3_3160(1120, 984), 3);
    add_background_object(create_thstone11_3108(1216, 856), 3);
    add_background_object(create_thwood3_3160(1248, 984), 3);
    add_background_object(create_thstone11_3108(1344, 856), 3);
    add_background_object(create_thwood3_3160(1376, 984), 3);
    add_background_object(create_thwood2_3157(2176, 1752), 3);
    add_background_object(create_thwood2_3157(2304, 1752), 3);
    add_background_object(create_thwood2_3157(2432, 1752), 3);
    add_background_object(create_thstone11_3108(1472, 856), 3);
    add_background_object(create_thwood3_3160(1504, 984), 3);
    add_background_object(create_thstone11_3108(1600, 856), 3);
    add_background_object(create_thwood3_3160(1632, 984), 3);
    add_background_object(create_thstone11_3108(1728, 856), 3);
    add_background_object(create_thwood3_3160(1760, 984), 3);
    add_background_object(create_thstone11_3108(1856, 856), 3);
    add_background_object(create_thwood3_3160(1888, 984), 3);
    add_background_object(create_thhandlebar_3171(1008, 1016), 3);
    add_background_object(create_thhandlebar_3171(1112, 1016), 3);
    add_background_object(create_thhandlebar_3171(1216, 1016), 3);
    add_background_object(create_thhandlebar_3171(1320, 1016), 3);
    add_background_object(create_thstone11_3108(576, 1240), 3);
    add_background_object(create_thstone11_3108(576, 1112), 3);
    add_background_object(create_thstone11_3108(576, 984), 3);
    add_background_object(create_thstone11_3108(576, 856), 3);
    add_background_object(create_thwood3_3160(1856, 1296), 3);
    add_background_object(create_thhandlebar_3171(1936, 1328), 3);
    add_background_object(create_thwood6_3166(2048, 1440), 3);
    add_background_object(create_thwood5_3167(2112, 1440), 3);
    add_background_object(create_thwood4_3168(2032, 1440), 3);
    add_background_object(create_thstone3_3113(1968, 1200), 3);
    add_background_object(create_thstone4_3109(1936, 1200), 3);
    add_background_object(create_thstone10_3169(1936, 1264), 3);
    add_background_object(create_thstone10_3169(1936, 1168), 3);
    add_background_object(create_thstone3_3113(1984, 888), 3);
    add_background_object(create_thwood5_3167(2016, 984), 3);
    add_background_object(create_thstone11_3108(1728, 728), 3);
    add_background_object(create_thstone11_3108(1856, 728), 3);
    add_background_object(create_thstone3_3113(1984, 824), 3);
    add_background_object(create_thstone3_3113(1984, 760), 3);
    add_background_object(create_thstone11_3108(1728, 600), 3);
    add_background_object(create_thstone11_3108(1856, 600), 3);
    add_background_object(create_thstone3_3113(1984, 696), 3);
    add_background_object(create_thstone3_3113(1984, 632), 3);
    add_background_object(create_thstone11_3108(1728, 344), 3);
    add_background_object(create_thstone11_3108(1984, 344), 3);
    add_background_object(create_thstone3_3113(2112, 376), 3);
    add_background_object(create_thstone4_3109(2560, 1736), 3);
    add_background_object(create_thstone4_3109(2560, 1672), 3);
    add_background_object(create_thstone11_3108(2592, 1672), 3);
    add_background_object(create_thstone4_3109(2560, 1608), 3);
    add_background_object(create_thstone4_3109(2560, 1544), 3);
    add_background_object(create_thstone11_3108(2592, 1544), 3);
    add_background_object(create_thstone4_3109(2560, 1480), 3);
    add_background_object(create_thstone4_3109(2560, 1416), 3);
    add_background_object(create_thstone11_3108(2592, 1416), 3);
    add_background_object(create_thstone4_3109(2560, 1352), 3);
    add_background_object(create_thstone11_3108(2592, 1288), 3);
    add_background_object(create_thwood3_3160(2432, 1352), 3);
    add_background_object(create_thwood4_3168(2416, 1352), 3);
    add_background_object(create_thwood6_3166(2352, 1504), 3);
    add_background_object(create_thstone11_3108(2464, 1224), 3);
    add_background_object(create_thstone11_3108(2592, 1160), 3);
    add_background_object(create_thstone11_3108(2464, 1096), 3);
    add_background_object(create_thstone4_3109(2432, 1256), 3);
    add_background_object(create_thstone4_3109(2432, 1192), 3);
    add_background_object(create_thstone4_3109(2432, 1096), 3);
    add_background_object(create_thstone11_3108(2464, 776), 3);
    add_background_object(create_thstone4_3109(2432, 776), 3);
    add_background_object(create_thstone11_3108(2592, 776), 3);
    add_background_object(create_thstone2_3115(2528, 744), 3);
    add_background_object(create_thstone2_3115(2592, 744), 3);
    add_background_object(create_thstone2_3115(2656, 744), 3);
    add_background_object(create_thwood2_3157(2688, 696), 3);
    add_background_object(create_thstone11_3108(2720, 776), 3);
    add_background_object(create_thstone2_3115(2720, 744), 3);
    add_background_object(create_thstone2_3115(2784, 744), 3);
    add_background_object(create_thwood2_3157(2816, 696), 3);
    add_background_object(create_thstone11_3108(2848, 776), 3);
    add_background_object(create_thstone2_3115(2848, 744), 3);
    add_background_object(create_thstone2_3115(2912, 744), 3);
    add_background_object(create_thstone2_3115(2464, 744), 3);
    add_background_object(create_thstone8_3121(2432, 744), 3);
    add_background_object(create_thwood4_3168(2632, 664), 3);
    add_background_object(create_thwood3_3160(2648, 664), 3);
    add_background_object(create_thwood5_3167(2904, 664), 3);
    add_background_object(create_thwood3_3160(2776, 664), 3);
    add_background_object(create_thwood3_3160(2712, 632), 3);
    add_background_object(create_thwood5_3167(2840, 632), 3);
    add_background_object(create_thwood4_3168(2696, 632), 3);
    add_background_object(create_thstone11_3108(2976, 776), 3);
    add_background_object(create_thstone2_3115(2976, 744), 3);
    add_background_object(create_thstone2_3115(3040, 744), 3);
    add_background_object(create_thstone11_3108(3104, 776), 3);
    add_background_object(create_thstone2_3115(3104, 744), 3);
    add_background_object(create_thstone2_3115(3168, 744), 3);
    add_background_object(create_thwood2_3157(2944, 696), 3);
    add_background_object(create_thwood2_3157(3072, 696), 3);
    add_background_object(create_thstone6_3118(2432, 904), 3);
    add_background_object(create_thstone4_3109(2432, 840), 3);
    add_background_object(create_thstone1_3114(2464, 904), 3);
    add_background_object(create_thstone1_3114(2528, 904), 3);
    add_background_object(create_thstone1_3114(2592, 904), 3);
    add_background_object(create_thstone1_3114(2656, 904), 3);
    add_background_object(create_thstone1_3114(2720, 904), 3);
    add_background_object(create_thstone1_3114(2784, 904), 3);
    add_background_object(create_thstone2_3115(2464, 1064), 3);
    add_background_object(create_thstone8_3121(2432, 1064), 3);
    add_background_object(create_thwood2_3157(2592, 1112), 3);
    add_background_object(create_thwood2_3157(2720, 1112), 3);
    add_background_object(create_thwood2_3157(2848, 1112), 3);
    add_background_object(create_thstone11_3108(2720, 1288), 3);
    add_background_object(create_thstone11_3108(2720, 1160), 3);
    add_background_object(create_thstone11_3108(2720, 1672), 3);
    add_background_object(create_thstone11_3108(2720, 1544), 3);
    add_background_object(create_thstone11_3108(2720, 1416), 3);
    add_background_object(create_thstone11_3108(2848, 1160), 3);
    add_background_object(create_thstone1_3114(2848, 904), 3);
    add_background_object(create_thstone1_3114(2912, 904), 3);
    add_background_object(create_thtire1_3159(2496, 1720), 3);
    add_background_object(create_thtire1_3159(2496, 1688), 3);
    add_background_object(create_thtire1_3159(2496, 1656), 3);
    add_background_object(create_thtire1_3159(2432, 1720), 3);
    add_background_object(create_thtire1_3159(2432, 1688), 3);
    add_background_object(create_thtire1_3159(2368, 1720), 3);
    add_background_object(create_thstone11_3108(1728, 216), 3);
    add_background_object(create_thstone11_3108(1856, 216), 3);
    add_background_object(create_thstone11_3108(1728, 88), 3);
    add_background_object(create_thstone11_3108(1856, 88), 3);
    add_background_object(create_thstone11_3108(1984, 216), 3);
    add_background_object(create_thstone11_3108(1984, 88), 3);
    add_background_object(create_thstone11_3108(2112, 216), 3);
    add_background_object(create_thstone11_3108(2112, 88), 3);
    add_background_object(create_thstone11_3108(2240, 216), 3);
    add_background_object(create_thstone11_3108(2240, 88), 3);
    add_background_object(create_thstone11_3108(2368, 216), 3);
    add_background_object(create_thstone11_3108(2368, 88), 3);
    add_background_object(create_thstone11_3108(2496, 216), 3);
    add_background_object(create_thstone11_3108(2496, 88), 3);
    add_background_object(create_thwood3_3160(2272, 344), 3);
    add_background_object(create_thwood3_3160(2400, 344), 3);
    add_background_object(create_thwood3_3160(2528, 344), 3);
    add_background_object(create_thstone11_3108(1728, 472), 3);
    add_background_object(create_thstone3_3113(1984, 568), 3);
    add_background_object(create_thstone3_3113(1984, 504), 3);
    add_background_object(create_thwood3_3160(2144, 344), 3);
    add_background_object(create_thstone11_3108(1856, 344), 3);
    add_background_object(create_thstone11_3108(1856, 472), 3);
    add_background_object(create_thwood3_3160(2016, 472), 3);
    add_background_object(create_thwood5_3167(2144, 472), 3);
    add_background_object(create_thstone11_3108(2848, 1288), 3);
    add_background_object(create_thstone1_3114(2976, 904), 3);
    add_background_object(create_thstone1_3114(3040, 904), 3);
    add_background_object(create_thstone1_3114(3104, 904), 3);
    add_background_object(create_thstone1_3114(3168, 904), 3);
    add_background_object(create_thstone5_3119(3232, 904), 3);
    add_background_object(create_thstone7_3120(3232, 744), 3);
    add_background_object(create_thstone3_3113(3232, 776), 3);
    add_background_object(create_thstone3_3113(3232, 840), 3);
    add_background_object(create_thstone11_3108(2976, 1160), 3);
    add_background_object(create_thwood2_3157(2976, 1112), 3);
    add_background_object(create_thwood2_3157(3104, 1112), 3);
    add_background_object(create_thwood2_3157(3232, 1112), 3);
    add_background_object(create_thstone11_3108(3104, 1160), 3);
    add_background_object(create_thwood2_3157(3360, 1112), 3);
    add_background_object(create_thwood2_3157(3488, 1112), 3);
    add_background_object(create_thwood2_3157(3616, 1112), 3);
    add_background_object(create_thwood2_3157(3744, 1112), 3);
    add_background_object(create_thwood2_3157(3872, 1112), 3);
    add_background_object(create_thwood2_3157(4000, 1112), 3);
    add_background_object(create_thwood5_3167(3200, 696), 3);
    add_background_object(create_thwood5_3167(3200, 712), 3);
    add_background_object(create_thrope2_3164(3264, 744), 3);
    add_background_object(create_thrope2_3164(3392, 808), 3);
    add_background_object(create_thstone10_3169(4064, 1080), 3);
    add_background_object(create_thstone10_3169(4064, 920), 3);
    add_background_object(create_thrope3_3165(3808, 984), 3);
    add_background_object(create_thrope3_3165(3936, 920), 3);
    add_background_object(create_thstone3_3113(4096, 1016), 3);
    add_background_object(create_thstone4_3109(4064, 1016), 3);
    add_background_object(create_thstone10_3169(4256, 920), 3);
    add_background_object(create_thwood3_3160(4128, 920), 3);
    add_background_object(create_thwood2_3157(4768, 1112), 3);
    add_background_object(create_thstone11_3108(4896, 1160), 3);
    add_background_object(create_thstone11_3108(4896, 1032), 3);
    add_background_object(create_thwood2_3157(4640, 1112), 3);
    add_background_object(create_thstone4_3109(4864, 1096), 3);
    add_background_object(create_thstone4_3109(4864, 1032), 3);
    add_background_object(create_thwood4_3168(4624, 1112), 3);
    add_background_object(create_thwood4_3168(4624, 1144), 3);
    add_background_object(create_thwood4_3168(4624, 1176), 3);
    add_background_object(create_thwood4_3168(4624, 1208), 3);
    add_background_object(create_thwood4_3168(4624, 1240), 3);
    add_background_object(create_thwood5_3167(4128, 1112), 3);
    add_background_object(create_thwood5_3167(4128, 1144), 3);
    add_background_object(create_thrope3_3165(4376, 1176), 3);
    add_background_object(create_thrope3_3165(4248, 1240), 3);
    add_background_object(create_thwood2_3157(3872, 1160), 3);
    add_background_object(create_thwood5_3167(4000, 1176), 3);
    add_background_object(create_thwood5_3167(4000, 1192), 3);
    add_background_object(create_thrope3_3165(4120, 1304), 3);
    add_background_object(create_thwood3_3160(3744, 1192), 3);
    add_background_object(create_thwood2_3157(3744, 1160), 3);
    add_background_object(create_thwood2_3157(4640, 1160), 3);
    add_background_object(create_thwood2_3157(4768, 1160), 3);
    add_background_object(create_thwood2_3157(4640, 1208), 3);
    add_background_object(create_thwood2_3157(4768, 1208), 3);
    add_background_object(create_thwood2_3157(4640, 1400), 3);
    add_background_object(create_thwood2_3157(4896, 1400), 3);
    add_background_object(create_thwood5_3167(4896, 1160), 3);
    add_background_object(create_thwood5_3167(4896, 1192), 3);
    add_background_object(create_thwood5_3167(4896, 1224), 3);
    add_background_object(create_thwood5_3167(4896, 1368), 3);
    add_background_object(create_thwood5_3167(5024, 1432), 3);
    add_background_object(create_thwood4_3168(4624, 1432), 3);
    add_background_object(create_thstone10_3169(4056, 1368), 3);
    add_background_object(create_thwood3_3160(3616, 1192), 3);
    add_background_object(create_thwood2_3157(3616, 1160), 3);
    add_background_object(create_thwood3_3160(3488, 1192), 3);
    add_background_object(create_thwood2_3157(3488, 1160), 3);
    add_background_object(create_thwood5_3167(3488, 1288), 3);
    add_background_object(create_thwood5_3167(3488, 1320), 3);
    add_background_object(create_thwood5_3167(3488, 1352), 3);
    add_background_object(create_thwood5_3167(3488, 1384), 3);
    add_background_object(create_thstone11_3108(3360, 1416), 3);
    add_background_object(create_thwood5_3167(3488, 1416), 3);
    add_background_object(create_thwood5_3167(3488, 1448), 3);
    add_background_object(create_thwood5_3167(3488, 1480), 3);
    add_background_object(create_thstone11_3108(3360, 1544), 3);
    add_background_object(create_thwood3_3160(3616, 1544), 3);
    add_background_object(create_thwood2_3157(3616, 1512), 3);
    add_background_object(create_thwood3_3160(3744, 1544), 3);
    add_background_object(create_thwood2_3157(3744, 1512), 3);
    add_background_object(create_thwood3_3160(3872, 1544), 3);
    add_background_object(create_thwood2_3157(3872, 1512), 3);
    add_background_object(create_thwood5_3167(4000, 1512), 3);
    add_background_object(create_thwood5_3167(4000, 1544), 3);
    add_background_object(create_thstone11_3108(3232, 1416), 3);
    add_background_object(create_thstone11_3108(3232, 1544), 3);
    add_background_object(create_thstone11_3108(3360, 1672), 3);
    add_background_object(create_thstone11_3108(3232, 1672), 3);
    add_background_object(create_thstone11_3108(3616, 1672), 3);
    add_background_object(create_thstone11_3108(3488, 1672), 3);
    add_background_object(create_thstone11_3108(3872, 1672), 3);
    add_background_object(create_thstone11_3108(3744, 1672), 3);
    add_background_object(create_thwood5_3167(4000, 1576), 3);
    add_background_object(create_thwood2_3157(4000, 1640), 3);
    add_background_object(create_thwood5_3167(4000, 1608), 3);
    add_background_object(create_thwood2_3157(4000, 1688), 3);
    add_background_object(create_thwood2_3157(4000, 1736), 3);
    add_background_object(create_thwood3_3160(4512, 1768), 3);
    add_background_object(create_thwood2_3157(4512, 1640), 3);
    add_background_object(create_thwood2_3157(4512, 1688), 3);
    add_background_object(create_thwood2_3157(4512, 1736), 3);
    add_background_object(create_thwood3_3160(4640, 1768), 3);
    add_background_object(create_thwood2_3157(4640, 1640), 3);
    add_background_object(create_thwood2_3157(4640, 1688), 3);
    add_background_object(create_thwood2_3157(4640, 1736), 3);
    add_background_object(create_thwood3_3160(4768, 1768), 3);
    add_background_object(create_thwood2_3157(4768, 1640), 3);
    add_background_object(create_thwood2_3157(4768, 1688), 3);
    add_background_object(create_thwood2_3157(4768, 1736), 3);
    add_background_object(create_thwood3_3160(5536, 1768), 3);
    add_background_object(create_thwood2_3157(5536, 1640), 3);
    add_background_object(create_thwood2_3157(5536, 1688), 3);
    add_background_object(create_thwood2_3157(5536, 1736), 3);
    add_background_object(create_thwood3_3160(5664, 1768), 3);
    add_background_object(create_thwood2_3157(5664, 1640), 3);
    add_background_object(create_thwood2_3157(5664, 1688), 3);
    add_background_object(create_thwood2_3157(5664, 1736), 3);
    add_background_object(create_thwood2_3157(5664, 1592), 3);
    add_background_object(create_thwood2_3157(5664, 1544), 3);
    add_background_object(create_thwood4_3168(5648, 1544), 3);
    add_background_object(create_thwood4_3168(5648, 1576), 3);
    add_background_object(create_thwood4_3168(5648, 1608), 3);
    add_background_object(create_thstone10_3169(3520, 872), 3);
    add_background_object(create_thwood3_3160(3360, 1192), 3);
    add_background_object(create_thwood2_3157(3360, 1160), 3);
    add_background_object(create_thwood3_3160(3232, 1192), 3);
    add_background_object(create_thwood2_3157(3232, 1160), 3);
    add_background_object(create_thwood4_3168(3216, 1192), 3);
    add_background_object(create_thwood2_3157(3360, 1288), 3);
    add_background_object(create_thwood2_3157(3232, 1288), 3);
    add_background_object(create_thwood4_3168(3216, 1288), 3);
    add_background_object(create_thstone3_3113(3232, 1224), 3);
    add_background_object(create_thstone11_3108(3104, 1416), 3);
    add_background_object(create_thstone11_3108(3104, 1544), 3);
    add_background_object(create_thstone11_3108(3104, 1672), 3);
    add_background_object(create_thstone11_3108(2976, 1288), 3);
    add_background_object(create_thstone11_3108(2976, 1416), 3);
    add_background_object(create_thstone11_3108(2976, 1544), 3);
    add_background_object(create_thstone11_3108(2976, 1672), 3);
    add_background_object(create_thstone11_3108(2848, 1416), 3);
    add_background_object(create_thstone11_3108(2848, 1544), 3);
    add_background_object(create_thstone11_3108(2848, 1672), 3);
    add_background_object(create_thwood5_3167(5792, 1544), 3);
    add_background_object(create_thwood5_3167(5792, 1576), 3);
    add_background_object(create_thwood3_3160(5792, 1768), 3);
    add_background_object(create_thwood2_3157(5792, 1640), 3);
    add_background_object(create_thwood2_3157(5792, 1688), 3);
    add_background_object(create_thwood2_3157(5792, 1736), 3);
    add_background_object(create_thwood2_3157(5792, 1592), 3);
    add_background_object(create_thwood3_3160(5920, 1768), 3);
    add_background_object(create_thwood2_3157(5920, 1640), 3);
    add_background_object(create_thwood2_3157(5920, 1688), 3);
    add_background_object(create_thwood2_3157(5920, 1736), 3);
    add_background_object(create_thwood2_3157(5920, 1592), 3);
    add_background_object(create_thwood3_3160(6048, 1768), 3);
    add_background_object(create_thwood2_3157(6048, 1640), 3);
    add_background_object(create_thwood2_3157(6048, 1688), 3);
    add_background_object(create_thwood2_3157(6048, 1736), 3);
    add_background_object(create_thwood2_3157(6048, 1592), 3);
    add_background_object(create_thstone8_3121(4864, 1000), 3);
    add_background_object(create_thstone2_3115(4896, 1000), 3);
    add_background_object(create_thstone2_3115(4960, 1000), 3);
    add_background_object(create_thstone7_3120(5024, 1000), 3);
    add_background_object(create_thstone3_3113(5024, 1032), 3);
    add_background_object(create_thstone3_3113(5024, 1096), 3);
    add_background_object(create_thstone3_3113(5024, 1160), 3);
    add_background_object(create_thstone3_3113(5024, 1224), 3);
    add_background_object(create_thstone5_3119(5024, 1288), 3);
    add_background_object(create_thstone1_3114(4960, 1288), 3);
    add_background_object(create_thwood4_3168(4864, 968), 3);
    add_background_object(create_thwood3_3160(4880, 968), 3);
    add_background_object(create_thwood3_3160(5008, 968), 3);
    add_background_object(create_thwood5_3167(5136, 968), 3);
    add_background_object(create_thwood2_3157(4880, 936), 3);
    add_background_object(create_thwood2_3157(5008, 936), 3);
    add_background_object(create_thwood4_3168(4864, 936), 3);
    add_background_object(create_thwood5_3167(5136, 936), 3);
    add_background_object(create_thwood4_3168(5136, 1184), 3);
    add_background_object(create_thwood3_3160(5152, 1184), 3);
    add_background_object(create_thwood3_3160(5328, 1184), 3);
    add_background_object(create_thwood5_3167(5456, 1184), 3);
    add_background_object(create_thwood2_3157(5152, 1152), 3);
    add_background_object(create_thwood2_3157(5328, 1152), 3);
    add_background_object(create_thwood4_3168(5136, 1152), 3);
    add_background_object(create_thwood5_3167(5456, 1152), 3);
    add_background_object(create_thstone4_3109(5472, 1056), 3);
    add_background_object(create_thstone3_3113(5504, 1056), 3);
    add_background_object(create_thstone4_3109(5472, 1120), 3);
    add_background_object(create_thstone3_3113(5504, 1120), 3);
    add_background_object(create_thstone10_3169(5472, 1184), 3);
    add_background_object(create_thstone4_3109(5472, 992), 3);
    add_background_object(create_thstone3_3113(5504, 992), 3);
    add_background_object(create_thstone4_3109(5472, 928), 3);
    add_background_object(create_thstone3_3113(5504, 928), 3);
    add_background_object(create_thstone4_3109(5472, 864), 3);
    add_background_object(create_thstone3_3113(5504, 864), 3);
    add_background_object(create_thstone10_3169(5472, 832), 3);
    add_background_object(create_thstone10_3169(5264, 1024), 3);
    add_background_object(create_thtotemback_3110(4952, 1576), 3);
    add_background_object(create_thtotemback_3110(4952, 1608), 3);
    add_background_object(create_thtotemback_3110(4896, 1576), 3);
    add_background_object(create_thtotemback_3110(4896, 1608), 3);
    add_background_object(create_thtotemback_3110(4840, 1576), 3);
    add_background_object(create_thtotemback_3110(4840, 1608), 3);
    add_background_object(create_thtotemback_3110(4776, 1576), 3);
    add_background_object(create_thtotemback_3110(4776, 1608), 3);
    add_background_object(create_thtotemback_3110(4720, 1576), 3);
    add_background_object(create_thtotemback_3110(4720, 1608), 3);
    add_background_object(create_thtotemback_3110(4664, 1576), 3);
    add_background_object(create_thtotemback_3110(4664, 1608), 3);
    add_background_object(create_thtotemback_3110(5928, 1496), 3);
    add_background_object(create_thtotemback_3110(5928, 1528), 3);
    add_background_object(create_thtotemback_3110(5928, 1560), 3);
    add_background_object(create_thtotemback_3110(5872, 1496), 3);
    add_background_object(create_thtotemback_3110(5872, 1528), 3);
    add_background_object(create_thtotemback_3110(5872, 1560), 3);
    add_background_object(create_thtotemback_3110(5872, 1400), 3);
    add_background_object(create_thtotemback_3110(5872, 1432), 3);
    add_background_object(create_thtotemback_3110(5872, 1464), 3);
    add_background_object(create_thtotemback_3110(5928, 1432), 3);
    add_background_object(create_thtotemback_3110(5928, 1464), 3);
    add_background_object(create_thtotemback_3110(5984, 1496), 3);
    add_background_object(create_thtotemback_3110(5984, 1528), 3);
    add_background_object(create_thtotemback_3110(5984, 1560), 3);
    add_background_object(create_thtotemback_3110(5984, 1464), 3);
    add_background_object(create_thtotemback_3110(6096, 1496), 3);
    add_background_object(create_thtotemback_3110(6096, 1528), 3);
    add_background_object(create_thtotemback_3110(6096, 1560), 3);
    add_background_object(create_thtotemback_3110(6040, 1496), 3);
    add_background_object(create_thtotemback_3110(6040, 1528), 3);
    add_background_object(create_thtotemback_3110(6040, 1560), 3);
    add_background_object(create_thtotemback_3110(6040, 1400), 3);
    add_background_object(create_thtotemback_3110(6040, 1432), 3);
    add_background_object(create_thtotemback_3110(6040, 1464), 3);
    add_background_object(create_thtotemback_3110(6096, 1432), 3);
    add_background_object(create_thtotemback_3110(6096, 1464), 3);
    add_background_object(create_thtotemback_3110(6152, 1496), 3);
    add_background_object(create_thtotemback_3110(6152, 1528), 3);
    add_background_object(create_thtotemback_3110(6152, 1560), 3);
    add_background_object(create_thtotemback_3110(6152, 1464), 3);
    add_background_object(create_thwood3_3160(6176, 1768), 3);
    add_background_object(create_thwood2_3157(6176, 1640), 3);
    add_background_object(create_thwood2_3157(6176, 1688), 3);
    add_background_object(create_thwood2_3157(6176, 1736), 3);
    add_background_object(create_thwood2_3157(6176, 1592), 3);
    add_background_object(create_thwood3_3160(6304, 1768), 3);
    add_background_object(create_thwood2_3157(6304, 1640), 3);
    add_background_object(create_thwood2_3157(6304, 1688), 3);
    add_background_object(create_thwood2_3157(6304, 1736), 3);
    add_background_object(create_thwood2_3157(6304, 1592), 3);
    add_background_object(create_thwood3_3160(6432, 1768), 3);
    add_background_object(create_thwood2_3157(6432, 1640), 3);
    add_background_object(create_thwood2_3157(6432, 1688), 3);
    add_background_object(create_thwood2_3157(6432, 1736), 3);
    add_background_object(create_thwood2_3157(6432, 1592), 3);
    add_background_object(create_thwood3_3160(6560, 1768), 3);
    add_background_object(create_thwood2_3157(6560, 1640), 3);
    add_background_object(create_thwood2_3157(6560, 1688), 3);
    add_background_object(create_thwood2_3157(6560, 1736), 3);
    add_background_object(create_thwood2_3157(6560, 1592), 3);
    add_background_object(create_thwood3_3160(6688, 1768), 3);
    add_background_object(create_thwood2_3157(6688, 1640), 3);
    add_background_object(create_thwood2_3157(6688, 1688), 3);
    add_background_object(create_thwood2_3157(6688, 1736), 3);
    add_background_object(create_thwood2_3157(6688, 1592), 3);
    add_background_object(create_thtotemback_3110(4816, 1048), 3);
    add_background_object(create_thtotemback_3110(4816, 1080), 3);
    add_background_object(create_thtotemback_3110(4760, 1048), 3);
    add_background_object(create_thtotemback_3110(4760, 1080), 3);
    add_background_object(create_thtotemback_3110(4704, 1048), 3);
    add_background_object(create_thtotemback_3110(4704, 1080), 3);
    add_background_object(create_thtotemback_3110(3816, 1448), 3);
    add_background_object(create_thtotemback_3110(3816, 1480), 3);
    add_background_object(create_thtotemback_3110(3760, 1448), 3);
    add_background_object(create_thtotemback_3110(3760, 1480), 3);
    add_background_object(create_thtotemback_3110(3704, 1448), 3);
    add_background_object(create_thtotemback_3110(3704, 1480), 3);
    add_background_object(create_thtotemback_3110(3648, 1448), 3);
    add_background_object(create_thtotemback_3110(3648, 1480), 3);
    add_background_object(create_thwood4_3168(5024, 800), 3);
    add_background_object(create_thwood3_3160(5040, 800), 3);
    add_background_object(create_thwood3_3160(5424, 800), 3);
    add_background_object(create_thwood5_3167(5680, 800), 3);
    add_background_object(create_thwood2_3157(5040, 768), 3);
    add_background_object(create_thwood2_3157(5424, 768), 3);
    add_background_object(create_thwood4_3168(5024, 768), 3);
    add_background_object(create_thwood5_3167(5552, 768), 3);
    add_background_object(create_thwood3_3160(5168, 800), 3);
    add_background_object(create_thwood2_3157(5168, 768), 3);
    add_background_object(create_thwood3_3160(5296, 800), 3);
    add_background_object(create_thwood2_3157(5296, 768), 3);
    add_background_object(create_thstone1_3114(5056, 736), 3);
    add_background_object(create_thstone1_3114(5120, 736), 3);
    add_background_object(create_thstone6_3118(5024, 736), 3);
    add_background_object(create_thstone1_3114(5184, 736), 3);
    add_background_object(create_thstone1_3114(5248, 736), 3);
    add_background_object(create_thstone1_3114(5312, 736), 3);
    add_background_object(create_thstone11_3108(5056, 608), 3);
    add_background_object(create_thstone11_3108(5184, 608), 3);
    add_background_object(create_thstone11_3108(5312, 608), 3);
    add_background_object(create_thstone4_3109(5024, 672), 3);
    add_background_object(create_thstone4_3109(5024, 608), 3);
    add_background_object(create_thstone11_3108(5056, 480), 3);
    add_background_object(create_thstone11_3108(5184, 480), 3);
    add_background_object(create_thstone11_3108(5280, 480), 3);
    add_background_object(create_thstone4_3109(5024, 544), 3);
    add_background_object(create_thstone4_3109(5024, 480), 3);
    add_background_object(create_thstone11_3108(5056, 352), 3);
    add_background_object(create_thstone11_3108(5120, 352), 3);
    add_background_object(create_thstone4_3109(5024, 384), 3);
    add_background_object(create_thstone11_3108(5440, 224), 3);
    add_background_object(create_thstone11_3108(5184, 96), 3);
    add_background_object(create_thstone11_3108(5312, 96), 3);
    add_background_object(create_thstone11_3108(5440, 96), 3);
    add_background_object(create_thstone4_3109(5184, 96), 3);
    add_background_object(create_thstone11_3108(5056, -32), 3);
    add_background_object(create_thstone11_3108(5312, -32), 3);
    add_background_object(create_thstone11_3108(5440, -32), 3);
    add_background_object(create_thstone4_3109(5024, 0), 3);
    add_background_object(create_thstone11_3108(5184, -32), 3);
    add_background_object(create_thstone6_3118(5024, 64), 3);
    add_background_object(create_thstone1_3114(5056, 64), 3);
    add_background_object(create_thstone1_3114(5120, 64), 3);
    add_background_object(create_thstone8_3121(5024, 352), 3);
    add_background_object(create_thstone2_3115(5056, 352), 3);
    add_background_object(create_thstone2_3115(5120, 352), 3);
    add_background_object(create_thwood3_3160(4256, 1768), 3);
    add_background_object(create_thwood2_3157(4256, 1640), 3);
    add_background_object(create_thwood2_3157(4256, 1688), 3);
    add_background_object(create_thwood2_3157(4256, 1736), 3);
    add_background_object(create_thwood3_3160(4384, 1768), 3);
    add_background_object(create_thwood2_3157(4384, 1640), 3);
    add_background_object(create_thwood2_3157(4384, 1688), 3);
    add_background_object(create_thwood2_3157(4384, 1736), 3);
    add_background_object(create_thwood3_3160(4128, 1768), 3);
    add_background_object(create_thwood2_3157(4128, 1640), 3);
    add_background_object(create_thwood2_3157(4128, 1688), 3);
    add_background_object(create_thwood2_3157(4128, 1736), 3);
    add_background_object(create_thwood3_3160(4896, 1768), 3);
    add_background_object(create_thwood2_3157(4896, 1640), 3);
    add_background_object(create_thwood2_3157(4896, 1688), 3);
    add_background_object(create_thwood2_3157(4896, 1736), 3);
    add_background_object(create_thwood3_3160(5024, 1768), 3);
    add_background_object(create_thwood2_3157(5024, 1640), 3);
    add_background_object(create_thwood2_3157(5024, 1688), 3);
    add_background_object(create_thwood2_3157(5024, 1736), 3);
    add_background_object(create_thwood3_3160(5152, 1768), 3);
    add_background_object(create_thwood2_3157(5152, 1640), 3);
    add_background_object(create_thwood2_3157(5152, 1688), 3);
    add_background_object(create_thwood2_3157(5152, 1736), 3);
    add_background_object(create_thwood3_3160(5280, 1768), 3);
    add_background_object(create_thwood2_3157(5280, 1640), 3);
    add_background_object(create_thwood2_3157(5280, 1688), 3);
    add_background_object(create_thwood2_3157(5280, 1736), 3);
    add_background_object(create_thwood3_3160(5408, 1768), 3);
    add_background_object(create_thwood2_3157(5408, 1640), 3);
    add_background_object(create_thwood2_3157(5408, 1688), 3);
    add_background_object(create_thwood2_3157(5408, 1736), 3);
    add_background_object(create_thtotemback_3110(4608, 1576), 3);
    add_background_object(create_thtotemback_3110(4608, 1608), 3);
    add_background_object(create_thrope2_3164(5056, 1280), 3);
    add_background_object(create_thrope2_3164(5184, 1344), 3);
    add_background_object(create_thstone10_3169(5312, 1408), 3);
    add_background_object(create_thwood2_3157(4640, 1352), 3);
    add_background_object(create_thwood2_3157(4768, 1352), 3);
    add_background_object(create_thwood2_3157(4640, 1304), 3);
    add_background_object(create_thwood2_3157(4768, 1304), 3);
    add_background_object(create_thwood2_3157(4640, 1256), 3);
    add_background_object(create_thwood2_3157(4768, 1256), 3);
    add_background_object(create_thwood4_3168(4624, 1272), 3);
    add_background_object(create_thwood4_3168(4624, 1304), 3);
    add_background_object(create_thwood4_3168(4624, 1336), 3);
    add_background_object(create_thwood4_3168(4624, 1368), 3);
    add_background_object(create_thwood4_3168(4624, 1400), 3);
    add_background_object(create_thwood5_3167(4896, 1320), 3);
    add_background_object(create_thwood5_3167(4896, 1352), 3);
    add_background_object(create_thwood5_3167(4896, 1256), 3);
    add_background_object(create_thwood5_3167(4896, 1288), 3);
    add_background_object(create_thwood5_3167(5024, 1400), 3);
    add_background_object(create_thwood3_3160(4768, 1432), 3);
    add_background_object(create_thwood2_3157(4768, 1400), 3);
    add_background_object(create_thwood3_3160(5280, 1184), 3);
    add_background_object(create_thwood2_3157(5280, 1152), 3);
    add_background_object(create_thwood4_3168(6040, 1328), 3);
    add_background_object(create_thwood3_3160(6056, 1328), 3);
    add_background_object(create_thwood3_3160(6232, 1328), 3);
    add_background_object(create_thwood5_3167(6360, 1328), 3);
    add_background_object(create_thwood2_3157(6056, 1296), 3);
    add_background_object(create_thwood2_3157(6232, 1296), 3);
    add_background_object(create_thwood4_3168(6040, 1296), 3);
    add_background_object(create_thwood5_3167(6360, 1296), 3);
    add_background_object(create_thwood3_3160(6184, 1328), 3);
    add_background_object(create_thwood2_3157(6184, 1296), 3);
    add_background_object(create_thwood4_3168(6040, 1136), 3);
    add_background_object(create_thwood3_3160(6056, 1136), 3);
    add_background_object(create_thwood3_3160(6232, 1136), 3);
    add_background_object(create_thwood5_3167(6360, 1136), 3);
    add_background_object(create_thwood2_3157(6056, 1104), 3);
    add_background_object(create_thwood2_3157(6232, 1104), 3);
    add_background_object(create_thwood4_3168(6040, 1104), 3);
    add_background_object(create_thwood5_3167(6360, 1104), 3);
    add_background_object(create_thwood3_3160(6184, 1136), 3);
    add_background_object(create_thwood2_3157(6184, 1104), 3);
    add_background_object(create_thstone4_3109(6504, 1208), 3);
    add_background_object(create_thstone3_3113(6536, 1208), 3);
    add_background_object(create_thstone10_3169(6504, 1272), 3);
    add_background_object(create_thstone10_3169(6504, 1176), 3);
    add_background_object(create_thwood3_3160(6200, 1432), 3);
    add_background_object(create_thwood4_3168(6184, 1432), 3);
    add_background_object(create_thwood5_3167(6520, 1432), 3);
    add_background_object(create_thwood3_3160(6328, 1432), 3);
    add_background_object(create_thback2_3148(6328, 1464), 3);
    add_background_object(create_thback1_3149(6392, 1464), 3);
    add_background_object(create_thwood6_3166(6456, 1432), 3);
    add_background_object(create_thwood2_3157(6544, 1544), 3);
    add_background_object(create_thwood4_3168(6528, 1544), 3);
    add_background_object(create_thwood4_3168(6528, 1560), 3);
    add_background_object(create_thwood3_3160(6816, 1768), 3);
    add_background_object(create_thwood2_3157(6816, 1736), 3);
    add_background_object(create_thwood2_3157(6816, 1640), 3);
    add_background_object(create_thwood2_3157(6816, 1688), 3);
    add_background_object(create_thwood2_3157(6816, 1592), 3);
    add_background_object(create_thwood3_3160(6944, 1768), 3);
    add_background_object(create_thwood2_3157(6944, 1736), 3);
    add_background_object(create_thwood2_3157(6944, 1640), 3);
    add_background_object(create_thwood2_3157(6944, 1688), 3);
    add_background_object(create_thwood2_3157(6944, 1592), 3);
    add_background_object(create_thwood3_3160(7072, 1768), 3);
    add_background_object(create_thwood2_3157(7072, 1736), 3);
    add_background_object(create_thwood2_3157(7072, 1640), 3);
    add_background_object(create_thwood2_3157(7072, 1688), 3);
    add_background_object(create_thwood2_3157(7072, 1592), 3);
    add_background_object(create_thstone7_3120(7168, 1528), 3);
    add_background_object(create_thstone8_3121(6944, 1528), 3);
    add_background_object(create_thstone6_3118(6944, 1560), 3);
    add_background_object(create_thstone5_3119(7168, 1560), 3);
    add_background_object(create_thstone2_3115(6976, 1528), 3);
    add_background_object(create_thstone2_3115(7040, 1528), 3);
    add_background_object(create_thstone2_3115(7104, 1528), 3);
    add_background_object(create_thstone1_3114(6976, 1560), 3);
    add_background_object(create_thstone1_3114(7040, 1560), 3);
    add_background_object(create_thstone1_3114(7104, 1560), 3);
    add_background_object(create_thwood5_3167(6672, 1560), 3);
    add_background_object(create_thwood5_3167(6672, 1544), 3);
    add_background_object(create_thstone4_3109(7200, 1736), 3);
    add_background_object(create_thstone4_3109(7200, 1672), 3);
    add_background_object(create_thstone11_3108(7232, 1672), 3);
    add_background_object(create_thstone11_3108(7360, 1672), 3);
    add_background_object(create_thstone4_3109(7200, 1608), 3);
    add_background_object(create_thstone4_3109(7200, 1544), 3);
    add_background_object(create_thstone11_3108(7232, 1544), 3);
    add_background_object(create_thstone11_3108(7360, 1544), 3);
    add_background_object(create_thstone4_3109(7200, 1480), 3);
    add_background_object(create_thstone4_3109(7200, 1416), 3);
    add_background_object(create_thstone11_3108(7232, 1416), 3);
    add_background_object(create_thstone11_3108(7360, 1416), 3);
    add_background_object(create_thstone4_3109(7200, 1352), 3);
    add_background_object(create_thstone4_3109(7200, 1288), 3);
    add_background_object(create_thstone11_3108(7232, 1288), 3);
    add_background_object(create_thstone11_3108(7360, 1288), 3);
    add_background_object(create_thstone4_3109(7200, 1224), 3);
    add_background_object(create_thstone4_3109(7200, 1160), 3);
    add_background_object(create_thstone11_3108(7232, 1160), 3);
    add_background_object(create_thstone11_3108(7360, 1160), 3);
    add_background_object(create_thstone4_3109(7200, 1096), 3);
    add_background_object(create_thstone4_3109(7200, 1032), 3);
    add_background_object(create_thstone11_3108(7232, 1032), 3);
    add_background_object(create_thstone11_3108(7360, 1032), 3);
    add_background_object(create_thstone4_3109(7200, 968), 3);
    add_background_object(create_thstone4_3109(7200, 904), 3);
    add_background_object(create_thstone11_3108(7232, 904), 3);
    add_background_object(create_thstone11_3108(7360, 904), 3);
    add_background_object(create_thstone4_3109(7200, 840), 3);
    add_background_object(create_thstone4_3109(7200, 776), 3);
    add_background_object(create_thstone11_3108(7232, 776), 3);
    add_background_object(create_thstone11_3108(7360, 776), 3);
    add_background_object(create_thstone8_3121(7200, 744), 3);
    add_background_object(create_thstone2_3115(7232, 744), 3);
    add_background_object(create_thstone2_3115(7296, 744), 3);
    add_background_object(create_thstone2_3115(7360, 744), 3);
    add_background_object(create_thstone2_3115(7424, 744), 3);
    add_background_object(create_thstone11_3108(5696, 480), 3);
    add_background_object(create_thstone1_3114(5952, 608), 3);
    add_background_object(create_thstone1_3114(6016, 608), 3);
    add_background_object(create_thstone11_3108(5824, 480), 3);
    add_background_object(create_thstone11_3108(5952, 480), 3);
    add_background_object(create_thstone1_3114(6080, 608), 3);
    add_background_object(create_thstone1_3114(6144, 608), 3);
    add_background_object(create_thstone1_3114(6208, 736), 3);
    add_background_object(create_thstone1_3114(6272, 736), 3);
    add_background_object(create_thstone11_3108(6080, 480), 3);
    add_background_object(create_thstone11_3108(6208, 608), 3);
    add_background_object(create_thstone1_3114(6336, 736), 3);
    add_background_object(create_thstone1_3114(6400, 736), 3);
    add_background_object(create_thstone1_3114(6464, 736), 3);
    add_background_object(create_thstone1_3114(6528, 736), 3);
    add_background_object(create_thstone11_3108(6336, 608), 3);
    add_background_object(create_thstone11_3108(6464, 608), 3);
    add_background_object(create_thstone1_3114(6592, 736), 3);
    add_background_object(create_thstone1_3114(6656, 736), 3);
    add_background_object(create_thstone11_3108(6592, 608), 3);
    add_background_object(create_thstone11_3108(6592, 480), 3);
    add_background_object(create_thstone1_3114(6720, 736), 3);
    add_background_object(create_thstone1_3114(6784, 736), 3);
    add_background_object(create_thstone11_3108(6720, 608), 3);
    add_background_object(create_thstone11_3108(6720, 480), 3);
    add_background_object(create_thstone5_3119(6848, 736), 3);
    add_background_object(create_thstone3_3113(6848, 672), 3);
    add_background_object(create_thstone3_3113(6848, 608), 3);
    add_background_object(create_thstone3_3113(6848, 544), 3);
    add_background_object(create_thstone3_3113(6848, 480), 3);
    add_background_object(create_thstone11_3108(6464, 352), 3);
    add_background_object(create_thstone11_3108(6464, 224), 3);
    add_background_object(create_thstone11_3108(6592, 352), 3);
    add_background_object(create_thstone11_3108(6592, 224), 3);
    add_background_object(create_thstone11_3108(6720, 352), 3);
    add_background_object(create_thstone11_3108(6720, 224), 3);
    add_background_object(create_thstone3_3113(6848, 416), 3);
    add_background_object(create_thstone3_3113(6848, 352), 3);
    add_background_object(create_thstone3_3113(6848, 288), 3);
    add_background_object(create_thstone3_3113(6848, 224), 3);
    add_background_object(create_thstone11_3108(6464, 96), 3);
    add_background_object(create_thstone11_3108(6464, -32), 3);
    add_background_object(create_thstone11_3108(6592, 96), 3);
    add_background_object(create_thstone11_3108(6592, -32), 3);
    add_background_object(create_thstone11_3108(6720, 96), 3);
    add_background_object(create_thstone11_3108(6720, -32), 3);
    add_background_object(create_thstone3_3113(6848, 160), 3);
    add_background_object(create_thstone3_3113(6848, 96), 3);
    add_background_object(create_thstone3_3113(6848, 32), 3);
    add_background_object(create_thstone3_3113(6848, -32), 3);
    add_background_object(create_thback1_3149(7232, 616), 3);
    add_background_object(create_thwood3_3160(7232, 584), 3);
    add_background_object(create_thwood4_3168(7216, 584), 3);
    add_background_object(create_thwood5_3167(7552, 584), 3);
    add_background_object(create_thwood3_3160(7360, 584), 3);
    add_background_object(create_thback2_3148(7360, 616), 3);
    add_background_object(create_thback1_3149(7424, 616), 3);
    add_background_object(create_thwood6_3166(7488, 584), 3);
    add_background_object(create_thstone11_3108(5696, 352), 3);
    add_background_object(create_thstone11_3108(5824, 352), 3);
    add_background_object(create_thstone11_3108(5952, 352), 3);
    add_background_object(create_thstone11_3108(5696, 224), 3);
    add_background_object(create_thstone11_3108(5824, 224), 3);
    add_background_object(create_thstone11_3108(5952, 224), 3);
    add_background_object(create_thstone11_3108(5568, 224), 3);
    add_background_object(create_thstone11_3108(5696, 96), 3);
    add_background_object(create_thstone11_3108(5824, 96), 3);
    add_background_object(create_thstone11_3108(5952, 96), 3);
    add_background_object(create_thstone11_3108(5568, 96), 3);
    add_background_object(create_thstone11_3108(5696, -32), 3);
    add_background_object(create_thstone11_3108(5824, -32), 3);
    add_background_object(create_thstone11_3108(5952, -32), 3);
    add_background_object(create_thstone11_3108(5568, -32), 3);
    add_background_object(create_thstone2_3115(5184, 352), 3);
    add_background_object(create_thwood4_3168(5168, 192), 3);
    add_background_object(create_thwood3_3160(5184, 192), 3);
    add_background_object(create_thwood3_3160(5312, 192), 3);
    add_background_object(create_thstone4_3109(5440, 192), 3);
    add_background_object(create_thstone4_3109(5440, 256), 3);
    add_background_object(create_thstone7_3120(5248, 352), 3);
    add_background_object(create_thstone3_3113(5248, 384), 3);
    add_background_object(create_thstone6_3118(5440, 320), 3);
    add_background_object(create_thstone1_3114(5472, 320), 3);
    add_background_object(create_thstone1_3114(5536, 320), 3);
    add_background_object(create_thstone1_3114(5600, 320), 3);
    add_background_object(create_thstone4_3109(5664, 480), 3);
    add_background_object(create_thstone4_3109(5664, 416), 3);
    add_background_object(create_thstone4_3109(5664, 544), 3);
    add_background_object(create_thstone6_3118(5664, 608), 3);
    add_background_object(create_thstone1_3114(5696, 608), 3);
    add_background_object(create_thstone1_3114(5760, 608), 3);
    add_background_object(create_thstone1_3114(5824, 608), 3);
    add_background_object(create_thstone1_3114(5888, 608), 3);
    add_background_object(create_thwood4_3168(5408, 608), 3);
    add_background_object(create_thwood3_3160(5424, 608), 3);
    add_background_object(create_thwood5_3167(5552, 608), 3);
    add_background_object(create_thwood5_3167(5552, 640), 3);
    add_background_object(create_thwood5_3167(5552, 672), 3);
    add_background_object(create_thwood5_3167(5552, 704), 3);
    add_background_object(create_thwood5_3167(5552, 736), 3);
    add_background_object(create_thwood2_3157(5424, 720), 3);
    add_background_object(create_thwood2_3157(5424, 672), 3);
    add_background_object(create_thwood2_3157(5424, 624), 3);
    add_background_object(create_thwood4_3168(5408, 640), 3);
    add_background_object(create_thwood4_3168(5408, 672), 3);
    add_background_object(create_thwood4_3168(5408, 704), 3);
    add_background_object(create_thwood4_3168(5408, 736), 3);
    add_background_object(create_thstone4_3109(5664, 352), 3);
    add_background_object(create_thwood3_3160(5552, 800), 3);
    add_background_object(create_thstone10_3169(5992, 736), 3);
    add_background_object(create_thstone4_3109(5992, 768), 3);
    add_background_object(create_thstone3_3113(6024, 768), 3);
    add_background_object(create_thstone4_3109(5992, 832), 3);
    add_background_object(create_thstone3_3113(6024, 832), 3);
    add_background_object(create_thstone10_3169(5992, 896), 3);
    add_background_object(create_thwood3_3160(5592, 896), 3);
    add_background_object(create_thwood5_3167(5976, 896), 3);
    add_background_object(create_thwood4_3168(5536, 896), 3);
    add_background_object(create_thstone10_3169(6144, 640), 3);
    add_background_object(create_thstone4_3109(6144, 672), 3);
    add_background_object(create_thstone3_3113(6176, 672), 3);
    add_background_object(create_thstone4_3109(6144, 928), 3);
    add_background_object(create_thstone3_3113(6176, 928), 3);
    add_background_object(create_thstone10_3169(6144, 992), 3);
    add_background_object(create_thstone4_3109(6144, 736), 3);
    add_background_object(create_thstone3_3113(6176, 736), 3);
    add_background_object(create_thstone4_3109(6144, 800), 3);
    add_background_object(create_thstone3_3113(6176, 800), 3);
    add_background_object(create_thstone4_3109(6144, 864), 3);
    add_background_object(create_thstone3_3113(6176, 864), 3);
    add_background_object(create_thstone11_3108(6336, 480), 3);
    add_background_object(create_thstone11_3108(6464, 480), 3);
    add_background_object(create_thstone6_3118(6208, 736), 3);
    add_background_object(create_thstone4_3109(6208, 672), 3);
    add_background_object(create_thstone4_3109(6208, 608), 3);
    add_background_object(create_thstone5_3119(6176, 608), 3);
    add_background_object(create_thstone3_3113(6176, 544), 3);
    add_background_object(create_thstone4_3109(6208, 544), 3);
    add_background_object(create_thstone3_3113(6176, 480), 3);
    add_background_object(create_thstone4_3109(6208, 480), 3);
    add_background_object(create_thstone4_3109(5664, 288), 3);
    add_background_object(create_thstone4_3109(5664, 224), 3);
    add_background_object(create_thstone4_3109(5664, 160), 3);
    add_background_object(create_thstone4_3109(5664, 96), 3);
    add_background_object(create_thstone5_3119(5632, 320), 3);
    add_background_object(create_thstone3_3113(5632, 256), 3);
    add_background_object(create_thstone3_3113(5632, 192), 3);
    add_background_object(create_thstone3_3113(5632, 128), 3);
    add_background_object(create_thstone4_3109(5664, 32), 3);
    add_background_object(create_thstone4_3109(5664, -32), 3);
    add_background_object(create_thstone3_3113(5632, 64), 3);
    add_background_object(create_thstone3_3113(5632, 0), 3);
    add_background_object(create_thstone4_3109(5440, 64), 3);
    add_background_object(create_thstone4_3109(5440, 128), 3);
    add_background_object(create_thstone4_3109(5440, -64), 3);
    add_background_object(create_thstone4_3109(5440, 0), 3);
    add_background_object(create_thstone3_3113(5632, -64), 3);
    add_background_object(create_thstone6_3118(5184, 160), 3);
    add_background_object(create_thstone1_3114(5216, 160), 3);
    add_background_object(create_thstone1_3114(5280, 160), 3);
    add_background_object(create_thstone1_3114(5344, 160), 3);
    add_background_object(create_thstone5_3119(5408, 160), 3);
    add_background_object(create_thstone3_3113(5408, 96), 3);
    add_background_object(create_thstone3_3113(5408, 32), 3);
    add_background_object(create_thstone3_3113(5408, -32), 3);
    add_background_object(create_thstone4_3109(5184, 32), 3);
    add_background_object(create_thstone4_3109(5184, -32), 3);
    add_background_object(create_thstone5_3119(5152, 64), 3);
    add_background_object(create_thstone3_3113(5152, 0), 3);
    add_background_object(create_thstone2_3115(2528, 1064), 3);
    add_background_object(create_thstone7_3120(2560, 1064), 3);
    add_background_object(create_thstone3_3113(2560, 1096), 3);
    add_background_object(create_thstone6_3118(2432, 1128), 3);
    add_background_object(create_thstone1_3114(2464, 1128), 3);
    add_background_object(create_thstone1_3114(2528, 1128), 3);
    add_background_object(create_thstone5_3119(2560, 1128), 3);
    add_background_object(create_thstone2_3115(2464, 1160), 3);
    add_background_object(create_thstone8_3121(2432, 1160), 3);
    add_background_object(create_thstone2_3115(2528, 1160), 3);
    add_background_object(create_thstone6_3118(2432, 1320), 3);
    add_background_object(create_thstone1_3114(2464, 1320), 3);
    add_background_object(create_thstone1_3114(2528, 1320), 3);
    add_background_object(create_thstone2_3115(2592, 1352), 3);
    add_background_object(create_thstone8_3121(2560, 1352), 3);
    add_background_object(create_thstone1_3114(2592, 1320), 3);
    add_background_object(create_thstone2_3115(2592, 1160), 3);
    add_background_object(create_thstone2_3115(2656, 1352), 3);
    add_background_object(create_thstone1_3114(2656, 1320), 3);
    add_background_object(create_thstone2_3115(2656, 1160), 3);
    add_background_object(create_thstone2_3115(2720, 1352), 3);
    add_background_object(create_thstone1_3114(2720, 1320), 3);
    add_background_object(create_thstone2_3115(2720, 1160), 3);
    add_background_object(create_thstone2_3115(2784, 1352), 3);
    add_background_object(create_thstone1_3114(2784, 1320), 3);
    add_background_object(create_thstone2_3115(2784, 1160), 3);
    add_background_object(create_thstone2_3115(2848, 1352), 3);
    add_background_object(create_thstone1_3114(2848, 1320), 3);
    add_background_object(create_thstone2_3115(2848, 1160), 3);
    add_background_object(create_thstone2_3115(2912, 1352), 3);
    add_background_object(create_thstone1_3114(2912, 1320), 3);
    add_background_object(create_thstone2_3115(2912, 1160), 3);
    add_background_object(create_thstone2_3115(2976, 1352), 3);
    add_background_object(create_thstone1_3114(2976, 1320), 3);
    add_background_object(create_thstone2_3115(2976, 1160), 3);
    add_background_object(create_thstone2_3115(3040, 1352), 3);
    add_background_object(create_thstone1_3114(3040, 1320), 3);
    add_background_object(create_thstone2_3115(3040, 1160), 3);
    add_background_object(create_thstone2_3115(3104, 1160), 3);
    add_background_object(create_thstone2_3115(3168, 1160), 3);
    add_background_object(create_thwood4_3168(3216, 1160), 3);
    add_background_object(create_thstone2_3115(3104, 1352), 3);
    add_background_object(create_thstone1_3114(3104, 1320), 3);
    add_background_object(create_thstone2_3115(3168, 1352), 3);
    add_background_object(create_thstone1_3114(3168, 1320), 3);
    add_background_object(create_thwood4_3168(3216, 1320), 3);
    add_background_object(create_thstone2_3115(3232, 1352), 3);
    add_background_object(create_thstone2_3115(3296, 1352), 3);
    add_background_object(create_thstone2_3115(3360, 1352), 3);
    add_background_object(create_thstone2_3115(3424, 1352), 3);
    add_background_object(create_thstone7_3120(3456, 1352), 3);
    add_background_object(create_thstone3_3113(3456, 1384), 3);
    add_background_object(create_thstone3_3113(3456, 1448), 3);
    add_background_object(create_thstone3_3113(3456, 1512), 3);
    add_background_object(create_thstone3_3113(3456, 1576), 3);
    add_background_object(create_thstone3_3113(3456, 1640), 3);
    add_background_object(create_thstone3_3113(3456, 1704), 3);
    add_background_object(create_thstone3_3113(3456, 1768), 3);
    add_background_object(create_thstone8_3121(3488, 1576), 3);
    add_background_object(create_thstone4_3109(3488, 1608), 3);
    add_background_object(create_thstone4_3109(3488, 1672), 3);
    add_background_object(create_thstone4_3109(3488, 1736), 3);
    add_background_object(create_thstone2_3115(3520, 1576), 3);
    add_background_object(create_thstone2_3115(3584, 1576), 3);
    add_background_object(create_thstone2_3115(3648, 1576), 3);
    add_background_object(create_thstone2_3115(3712, 1576), 3);
    add_background_object(create_thstone2_3115(3776, 1576), 3);
    add_background_object(create_thstone2_3115(3840, 1576), 3);
    add_background_object(create_thstone2_3115(3904, 1576), 3);
    add_background_object(create_thstone7_3120(3968, 1576), 3);
    add_background_object(create_thstone3_3113(3968, 1608), 3);
    add_background_object(create_thstone3_3113(3968, 1672), 3);
    add_background_object(create_thstone3_3113(3968, 1736), 3);
    add_background_object(create_thstone7_3120(832, 984), 3);
    add_background_object(create_thstone2_3115(768, 984), 3);
    add_background_object(create_thstone2_3115(704, 984), 3);
    add_background_object(create_thstone2_3115(640, 984), 3);
    add_background_object(create_thstone1_3114(640, 952), 3);
    add_background_object(create_thstone1_3114(704, 952), 3);
    add_background_object(create_thstone1_3114(768, 952), 3);
    add_background_object(create_thstone1_3114(832, 952), 3);
    add_background_object(create_thstone1_3114(896, 952), 3);
    add_background_object(create_thstone1_3114(960, 952), 3);
    add_background_object(create_thstone1_3114(1024, 952), 3);
    add_background_object(create_thstone1_3114(1088, 952), 3);
    add_background_object(create_thstone1_3114(1152, 952), 3);
    add_background_object(create_thstone1_3114(1216, 952), 3);
    add_background_object(create_thstone1_3114(1280, 952), 3);
    add_background_object(create_thstone1_3114(1344, 952), 3);
    add_background_object(create_thstone1_3114(1408, 952), 3);
    add_background_object(create_thstone1_3114(1472, 952), 3);
    add_background_object(create_thstone1_3114(1536, 952), 3);
    add_background_object(create_thstone1_3114(1600, 952), 3);
    add_background_object(create_thstone1_3114(1664, 952), 3);
    add_background_object(create_thstone1_3114(1728, 952), 3);
    add_background_object(create_thstone1_3114(1792, 952), 3);
    add_background_object(create_thstone1_3114(1856, 952), 3);
    add_background_object(create_thstone1_3114(1920, 952), 3);
    add_background_object(create_thstone5_3119(1984, 952), 3);
    add_background_object(create_thstone2_3115(576, 984), 3);
    add_background_object(create_thstone2_3115(512, 984), 3);
    add_background_object(create_thstone1_3114(512, 952), 3);
    add_background_object(create_thstone1_3114(576, 952), 3);
    add_background_object(create_thwood3_3160(5720, 896), 3);
    add_background_object(create_thwood3_3160(5848, 896), 3);
    add_background_object(create_thwood6_3166(5552, 896), 3);
    add_background_object(create_thwood2_3157(5552, 816), 3);
    add_background_object(create_thwood4_3168(5536, 832), 3);
    add_background_object(create_thwood2_3157(5552, 864), 3);
    add_background_object(create_thwood4_3168(5536, 864), 3);
    add_background_object(create_thwood5_3167(5680, 832), 3);
    add_background_object(create_thwood5_3167(5680, 864), 3);
    add_background_object(create_thwood6_3166(6280, 880), 3);
    add_background_object(create_thwood4_3168(6264, 880), 3);
    add_background_object(create_thwood5_3167(6344, 880), 3);
    add_background_object(create_thwood4_3168(6264, 848), 3);
    add_background_object(create_thwood5_3167(6280, 848), 3);
    add_background_object(create_thwood5_3167(6664, 928), 3);
    add_background_object(create_thwood4_3168(6456, 928), 3);
    add_background_object(create_thwood3_3160(6472, 928), 3);
    add_background_object(create_thwood6_3166(6600, 928), 3);
    add_background_object(create_thstone1_3114(5184, 416), 3);
    add_background_object(create_thstone5_3119(5248, 416), 3);
    add_background_object(create_thstone1_3114(5056, 416), 3);
    add_background_object(create_thstone1_3114(5120, 416), 3);
    add_background_object(create_thstone6_3118(5024, 416), 3);
    add_background_object(create_thstone8_3121(5024, 448), 3);
    add_background_object(create_thstone2_3115(5056, 448), 3);
    add_background_object(create_thstone2_3115(5120, 448), 3);
    add_background_object(create_thstone2_3115(5184, 448), 3);
    add_background_object(create_thstone2_3115(5248, 448), 3);
    add_background_object(create_thstone2_3115(5312, 448), 3);
    add_background_object(create_thstone3_3113(5376, 672), 3);
    add_background_object(create_thstone5_3119(5376, 736), 3);
    add_background_object(create_thstone3_3113(5376, 608), 3);
    add_background_object(create_thstone3_3113(5376, 544), 3);
    add_background_object(create_thstone3_3113(5376, 480), 3);
    add_background_object(create_thstone7_3120(5376, 448), 3);
    add_background_object(create_thstone7_3120(7488, 744), 3);
    add_background_object(create_thstone3_3113(7488, 776), 3);
    add_background_object(create_thstone3_3113(7488, 840), 3);
    add_background_object(create_thtire4_3161(7792, 904), 3);
    add_background_object(create_thtire3_3163(7792, 936), 3);
    add_background_object(create_thtire3_3163(7696, 840), 3);
    add_background_object(create_thwood2_3157(7520, 744), 3);
    add_background_object(create_thwood2_3157(7520, 792), 3);
    add_background_object(create_thwood5_3167(7648, 744), 3);
    add_background_object(create_thwood5_3167(7648, 776), 3);
    add_background_object(create_thwood5_3167(7648, 808), 3);
    add_background_object(create_thwood2_3157(7616, 840), 3);
    add_background_object(create_thwood2_3157(7616, 888), 3);
    add_background_object(create_thwood5_3167(7744, 840), 3);
    add_background_object(create_thwood5_3167(7744, 872), 3);
    add_background_object(create_thwood5_3167(7744, 904), 3);
    add_background_object(create_thwood2_3157(7520, 840), 3);
    add_background_object(create_thwood2_3157(7520, 888), 3);
    add_background_object(create_thwood2_3157(7520, 936), 3);
    add_background_object(create_thwood2_3157(7520, 984), 3);
    add_background_object(create_thstone3_3113(7488, 904), 3);
    add_background_object(create_thstone3_3113(7488, 968), 3);
    add_background_object(create_thstone3_3113(7488, 1032), 3);
    add_background_object(create_thstone3_3113(7488, 1096), 3);
    add_background_object(create_thstone3_3113(7488, 1160), 3);
    add_background_object(create_thstone3_3113(7488, 1224), 3);
    add_background_object(create_thwood2_3157(7648, 936), 3);
    add_background_object(create_thwood2_3157(7648, 984), 3);
    add_background_object(create_thwood5_3167(7840, 936), 3);
    add_background_object(create_thwood5_3167(7840, 968), 3);
    add_background_object(create_thwood5_3167(7840, 1000), 3);
    add_background_object(create_thwood2_3157(7712, 936), 3);
    add_background_object(create_thwood2_3157(7712, 984), 3);
    add_background_object(create_thtire3_3163(7888, 1032), 3);
    add_background_object(create_thwood2_3157(7520, 1032), 3);
    add_background_object(create_thwood2_3157(7648, 1032), 3);
    add_background_object(create_thwood2_3157(7776, 1032), 3);
    add_background_object(create_thwood5_3167(7936, 1032), 3);
    add_background_object(create_thwood5_3167(7936, 1064), 3);
    add_background_object(create_thwood5_3167(7936, 1096), 3);
    add_background_object(create_thwood2_3157(7520, 1080), 3);
    add_background_object(create_thwood2_3157(7648, 1080), 3);
    add_background_object(create_thwood2_3157(7776, 1080), 3);
    add_background_object(create_thwood2_3157(7808, 1032), 3);
    add_background_object(create_thwood2_3157(7808, 1080), 3);
    add_background_object(create_thwood2_3157(7520, 1128), 3);
    add_background_object(create_thwood2_3157(7648, 1128), 3);
    add_background_object(create_thwood2_3157(7776, 1128), 3);
    add_background_object(create_thwood2_3157(7520, 1176), 3);
    add_background_object(create_thwood2_3157(7648, 1176), 3);
    add_background_object(create_thwood2_3157(7776, 1176), 3);
    add_background_object(create_thwood2_3157(7904, 1128), 3);
    add_background_object(create_thwood2_3157(7904, 1176), 3);
    add_background_object(create_thwood2_3157(8032, 1128), 3);
    add_background_object(create_thwood2_3157(8032, 1176), 3);
    add_background_object(create_thwood2_3157(7520, 1224), 3);
    add_background_object(create_thwood2_3157(7648, 1224), 3);
    add_background_object(create_thwood2_3157(7776, 1224), 3);
    add_background_object(create_thwood2_3157(7904, 1224), 3);
    add_background_object(create_thwood2_3157(8032, 1224), 3);
    add_background_object(create_thstone3_3113(7488, 1288), 3);
    add_background_object(create_thstone3_3113(7488, 1352), 3);
    add_background_object(create_thstone3_3113(7488, 1416), 3);
    add_background_object(create_thstone3_3113(7488, 1480), 3);
    add_background_object(create_thstone3_3113(7488, 1544), 3);
    add_background_object(create_thstone3_3113(7488, 1608), 3);
    add_background_object(create_thstone3_3113(7488, 1672), 3);
    add_background_object(create_thstone3_3113(7488, 1736), 3);
    add_background_object(create_thwood2_3157(7520, 1272), 3);
    add_background_object(create_thwood2_3157(7648, 1272), 3);
    add_background_object(create_thwood2_3157(7776, 1272), 3);
    add_background_object(create_thwood2_3157(7520, 1320), 3);
    add_background_object(create_thwood2_3157(7648, 1320), 3);
    add_background_object(create_thwood2_3157(7776, 1320), 3);
    add_background_object(create_thwood2_3157(7904, 1272), 3);
    add_background_object(create_thwood2_3157(7904, 1320), 3);
    add_background_object(create_thwood2_3157(8032, 1272), 3);
    add_background_object(create_thwood2_3157(8032, 1320), 3);
    add_background_object(create_thwood2_3157(8160, 1128), 3);
    add_background_object(create_thwood2_3157(8160, 1176), 3);
    add_background_object(create_thwood2_3157(8160, 1224), 3);
    add_background_object(create_thwood2_3157(8160, 1272), 3);
    add_background_object(create_thwood2_3157(8160, 1320), 3);
    add_background_object(create_thwood2_3157(8288, 1128), 3);
    add_background_object(create_thwood2_3157(8288, 1176), 3);
    add_background_object(create_thwood2_3157(8288, 1224), 3);
    add_background_object(create_thwood2_3157(8288, 1272), 3);
    add_background_object(create_thwood2_3157(8288, 1320), 3);
    add_background_object(create_thstone10_3169(8288, 1096), 3);
    add_background_object(create_thstone4_3109(8288, 1032), 3);
    add_background_object(create_thstone4_3109(8288, 968), 3);
    add_background_object(create_thstone4_3109(8288, 904), 3);
    add_background_object(create_thstone4_3109(8288, 840), 3);
    add_background_object(create_thstone10_3169(8288, 808), 3);
    add_background_object(create_thstone10_3169(8352, 1096), 3);
    add_background_object(create_thstone3_3113(8384, 1032), 3);
    add_background_object(create_thstone3_3113(8384, 968), 3);
    add_background_object(create_thstone3_3113(8384, 904), 3);
    add_background_object(create_thstone3_3113(8384, 840), 3);
    add_background_object(create_thstone10_3169(8352, 808), 3);
    add_background_object(create_thwood2_3157(8416, 1128), 3);
    add_background_object(create_thwood2_3157(8416, 1176), 3);
    add_background_object(create_thwood2_3157(8416, 1224), 3);
    add_background_object(create_thwood2_3157(8416, 1272), 3);
    add_background_object(create_thwood2_3157(8416, 1320), 3);
    add_background_object(create_thwood2_3157(8544, 1128), 3);
    add_background_object(create_thwood2_3157(8544, 1176), 3);
    add_background_object(create_thwood2_3157(8544, 1224), 3);
    add_background_object(create_thwood2_3157(8544, 1272), 3);
    add_background_object(create_thwood2_3157(8544, 1320), 3);
    add_background_object(create_thwood2_3157(8672, 1128), 3);
    add_background_object(create_thwood2_3157(8672, 1176), 3);
    add_background_object(create_thwood2_3157(8672, 1224), 3);
    add_background_object(create_thwood2_3157(8672, 1272), 3);
    add_background_object(create_thwood2_3157(8672, 1320), 3);
    add_background_object(create_thwood2_3157(8800, 1128), 3);
    add_background_object(create_thwood2_3157(8800, 1176), 3);
    add_background_object(create_thwood2_3157(8800, 1224), 3);
    add_background_object(create_thwood2_3157(8800, 1272), 3);
    add_background_object(create_thwood2_3157(8800, 1320), 3);
    add_background_object(create_thtire3_3163(8608, 744), 3);
    add_background_object(create_thstone11_3108(8608, 968), 3);
    add_background_object(create_thstone11_3108(8608, 840), 3);
    add_background_object(create_thstone10_3169(8608, 1096), 3);
    add_background_object(create_thstone4_3109(8608, 1032), 3);
    add_background_object(create_thstone4_3109(8608, 968), 3);
    add_background_object(create_thstone4_3109(8608, 904), 3);
    add_background_object(create_thstone4_3109(8608, 840), 3);
    add_background_object(create_thstone10_3169(8608, 808), 3);
    add_background_object(create_thstone10_3169(8672, 1096), 3);
    add_background_object(create_thstone3_3113(8704, 1032), 3);
    add_background_object(create_thstone3_3113(8704, 968), 3);
    add_background_object(create_thstone3_3113(8704, 904), 3);
    add_background_object(create_thstone3_3113(8704, 840), 3);
    add_background_object(create_thstone10_3169(8672, 808), 3);
    add_background_object(create_thwood2_3157(8752, 1080), 3);
    add_background_object(create_thwood4_3168(8736, 1096), 3);
    add_background_object(create_thwood2_3157(8752, 1032), 3);
    add_background_object(create_thwood2_3157(8752, 984), 3);
    add_background_object(create_thwood2_3157(8752, 936), 3);
    add_background_object(create_thwood4_3168(8736, 1064), 3);
    add_background_object(create_thwood4_3168(8736, 1032), 3);
    add_background_object(create_thwood4_3168(8736, 1000), 3);
    add_background_object(create_thwood4_3168(8736, 968), 3);
    add_background_object(create_thwood4_3168(8736, 936), 3);
    add_background_object(create_thwood2_3157(8880, 1080), 3);
    add_background_object(create_thwood2_3157(8880, 1032), 3);
    add_background_object(create_thwood2_3157(8880, 984), 3);
    add_background_object(create_thwood2_3157(8880, 936), 3);
    add_background_object(create_thwood2_3157(8848, 688), 3);
    add_background_object(create_thwood4_3168(8832, 720), 3);
    add_background_object(create_thwood4_3168(8832, 688), 3);
    add_background_object(create_thwood2_3157(8976, 688), 3);
    add_background_object(create_thwood5_3167(9104, 688), 3);
    add_background_object(create_thwood5_3167(9104, 720), 3);
    add_background_object(create_thwood2_3157(9008, 1080), 3);
    add_background_object(create_thwood2_3157(9008, 1032), 3);
    add_background_object(create_thwood2_3157(9008, 984), 3);
    add_background_object(create_thwood2_3157(9008, 936), 3);
    add_background_object(create_thwood5_3167(9136, 936), 3);
    add_background_object(create_thwood5_3167(9136, 968), 3);
    add_background_object(create_thwood5_3167(9136, 1000), 3);
    add_background_object(create_thwood5_3167(9136, 1032), 3);
    add_background_object(create_thwood5_3167(9136, 1064), 3);
    add_background_object(create_thwood5_3167(9136, 1096), 3);
    add_background_object(create_thwood2_3157(8928, 1224), 3);
    add_background_object(create_thwood2_3157(8928, 1272), 3);
    add_background_object(create_thwood2_3157(8928, 1320), 3);
    add_background_object(create_thwood2_3157(9056, 1128), 3);
    add_background_object(create_thwood2_3157(9056, 1176), 3);
    add_background_object(create_thwood2_3157(9056, 1224), 3);
    add_background_object(create_thwood2_3157(9056, 1272), 3);
    add_background_object(create_thwood2_3157(9056, 1320), 3);
    add_background_object(create_thwood2_3157(9184, 1128), 3);
    add_background_object(create_thwood2_3157(9184, 1176), 3);
    add_background_object(create_thwood2_3157(9184, 1224), 3);
    add_background_object(create_thwood2_3157(9184, 1272), 3);
    add_background_object(create_thwood2_3157(9184, 1320), 3);
    add_background_object(create_rydiagonalpipe1_3111(9216, 808), 3);
    add_background_object(create_rydiagonalpipe1_3111(9152, 872), 3);
    add_background_object(create_rydiagonalpipe1_3111(9088, 936), 3);
    add_background_object(create_rydiagonalpipe1_3111(9024, 1000), 3);
    add_background_object(create_rydiagonalpipe1_3111(8960, 1064), 3);
    add_background_object(create_rydiagonalpipe1_3111(9408, 616), 3);
    add_background_object(create_rydiagonalpipe1_3111(9344, 680), 3);
    add_background_object(create_rydiagonalpipe1_3111(9280, 744), 3);
    add_background_object(create_rydiagonalpipe1_3111(9472, 552), 3);
    add_background_object(create_thwood2_3157(8928, 1176), 3);
    add_background_object(create_thwood2_3157(8928, 1128), 3);
    add_background_object(create_thstone4_3109(9536, 488), 3);
    add_background_object(create_thstone4_3109(9536, 552), 3);
    add_background_object(create_thstone10_3169(9536, 456), 3);
    add_background_object(create_thstone3_3113(9568, 488), 3);
    add_background_object(create_thstone3_3113(9568, 552), 3);
    add_background_object(create_thwood2_3157(9312, 1128), 3);
    add_background_object(create_thwood2_3157(9312, 1176), 3);
    add_background_object(create_thwood2_3157(9312, 1224), 3);
    add_background_object(create_thwood2_3157(9312, 1272), 3);
    add_background_object(create_thwood2_3157(9312, 1320), 3);
    add_background_object(create_thwood2_3157(9440, 1128), 3);
    add_background_object(create_thwood2_3157(9440, 1176), 3);
    add_background_object(create_thwood2_3157(9440, 1224), 3);
    add_background_object(create_thwood2_3157(9440, 1272), 3);
    add_background_object(create_thwood2_3157(9440, 1320), 3);
    add_background_object(create_thwood2_3157(9568, 1176), 3);
    add_background_object(create_thwood2_3157(9568, 1224), 3);
    add_background_object(create_thwood2_3157(9568, 1272), 3);
    add_background_object(create_thwood2_3157(9568, 1320), 3);
    add_background_object(create_thstone4_3109(10112, 512), 3);
    add_background_object(create_thstone4_3109(10112, 576), 3);
    add_background_object(create_thstone10_3169(10112, 640), 3);
    add_background_object(create_thstone10_3169(10112, 480), 3);
    add_background_object(create_thstone3_3113(10144, 512), 3);
    add_background_object(create_thstone3_3113(10144, 576), 3);
    add_background_object(create_thwood3_3160(9776, 704), 3);
    add_background_object(create_thwood3_3160(10032, 704), 3);
    add_background_object(create_thwood2_3157(9776, 672), 3);
    add_background_object(create_thwood4_3168(9760, 704), 3);
    add_background_object(create_thwood4_3168(9760, 672), 3);
    add_background_object(create_thwood2_3157(10032, 672), 3);
    add_background_object(create_thwood5_3167(10160, 672), 3);
    add_background_object(create_thwood5_3167(10160, 704), 3);
    add_background_object(create_thstone4_3109(10112, 352), 3);
    add_background_object(create_thstone4_3109(10112, 416), 3);
    add_background_object(create_thstone10_3169(10112, 320), 3);
    add_background_object(create_thstone3_3113(10144, 352), 3);
    add_background_object(create_thstone3_3113(10144, 416), 3);
    add_background_object(create_thstone4_3109(10112, 192), 3);
    add_background_object(create_thstone4_3109(10112, 256), 3);
    add_background_object(create_thstone10_3169(10112, 160), 3);
    add_background_object(create_thstone3_3113(10144, 192), 3);
    add_background_object(create_thstone3_3113(10144, 256), 3);
    add_background_object(create_thstone4_3109(10112, 32), 3);
    add_background_object(create_thstone4_3109(10112, 96), 3);
    add_background_object(create_thstone10_3169(10112, 0), 3);
    add_background_object(create_thstone3_3113(10144, 32), 3);
    add_background_object(create_thstone3_3113(10144, 96), 3);
    add_background_object(create_thwood2_3157(9696, 1176), 3);
    add_background_object(create_thwood2_3157(9696, 1224), 3);
    add_background_object(create_thwood2_3157(9696, 1272), 3);
    add_background_object(create_thwood2_3157(9696, 1320), 3);
    add_background_object(create_thwood2_3157(9824, 1128), 3);
    add_background_object(create_thwood2_3157(9824, 1176), 3);
    add_background_object(create_thwood2_3157(9824, 1224), 3);
    add_background_object(create_thwood2_3157(9824, 1272), 3);
    add_background_object(create_thwood2_3157(9824, 1320), 3);
    add_background_object(create_thwood2_3157(9824, 1032), 3);
    add_background_object(create_thwood2_3157(9824, 1080), 3);
    add_background_object(create_thwood4_3168(9808, 1096), 3);
    add_background_object(create_thwood4_3168(9808, 1064), 3);
    add_background_object(create_thwood4_3168(9808, 1032), 3);
    add_background_object(create_thtotemback_3110(10072, 968), 3);
    add_background_object(create_thtotemback_3110(10072, 1000), 3);
    add_background_object(create_thtotemback_3110(10016, 968), 3);
    add_background_object(create_thtotemback_3110(10016, 1000), 3);
    add_background_object(create_thtotemback_3110(9960, 968), 3);
    add_background_object(create_thtotemback_3110(9960, 1000), 3);
    add_background_object(create_thtotemback_3110(9904, 968), 3);
    add_background_object(create_thtotemback_3110(9904, 1000), 3);
    add_background_object(create_thtotemback_3110(9320, 1064), 3);
    add_background_object(create_thtotemback_3110(9320, 1096), 3);
    add_background_object(create_thtotemback_3110(9264, 1064), 3);
    add_background_object(create_thtotemback_3110(9264, 1096), 3);
    add_background_object(create_thtotemback_3110(9208, 1064), 3);
    add_background_object(create_thtotemback_3110(9208, 1096), 3);
    add_background_object(create_thtotemback_3110(9152, 1064), 3);
    add_background_object(create_thtotemback_3110(9152, 1096), 3);
    add_background_object(create_thwood2_3157(9952, 1128), 3);
    add_background_object(create_thwood2_3157(9952, 1176), 3);
    add_background_object(create_thwood2_3157(9952, 1224), 3);
    add_background_object(create_thwood2_3157(9952, 1272), 3);
    add_background_object(create_thwood2_3157(9952, 1320), 3);
    add_background_object(create_thwood2_3157(9952, 1032), 3);
    add_background_object(create_thwood2_3157(9952, 1080), 3);
    add_background_object(create_thwood2_3157(10080, 1128), 3);
    add_background_object(create_thwood2_3157(10080, 1176), 3);
    add_background_object(create_thwood2_3157(10080, 1224), 3);
    add_background_object(create_thwood2_3157(10080, 1272), 3);
    add_background_object(create_thwood2_3157(10080, 1320), 3);
    add_background_object(create_thwood2_3157(10080, 1032), 3);
    add_background_object(create_thwood2_3157(10080, 1080), 3);
    add_background_object(create_thwood3_3160(9904, 704), 3);
    add_background_object(create_thwood2_3157(9904, 672), 3);
    add_background_object(create_thstone6_3118(9856, 448), 3);
    add_background_object(create_thstone5_3119(10080, 448), 3);
    add_background_object(create_thstone1_3114(9888, 448), 3);
    add_background_object(create_thstone1_3114(9952, 448), 3);
    add_background_object(create_thstone1_3114(10016, 448), 3);
    add_background_object(create_thstone11_3108(9856, 320), 3);
    add_background_object(create_thstone11_3108(9984, 320), 3);
    add_background_object(create_thstone11_3108(9856, 192), 3);
    add_background_object(create_thstone11_3108(9984, 192), 3);
    add_background_object(create_thstone11_3108(9856, 64), 3);
    add_background_object(create_thstone11_3108(9984, 64), 3);
    add_background_object(create_thstone3_3113(10080, 384), 3);
    add_background_object(create_thstone4_3109(9856, 384), 3);
    add_background_object(create_thstone3_3113(10080, 320), 3);
    add_background_object(create_thstone4_3109(9856, 320), 3);
    add_background_object(create_thstone3_3113(10080, 256), 3);
    add_background_object(create_thstone4_3109(9856, 256), 3);
    add_background_object(create_thstone3_3113(10080, 192), 3);
    add_background_object(create_thstone4_3109(9856, 192), 3);
    add_background_object(create_thstone3_3113(10080, 128), 3);
    add_background_object(create_thstone4_3109(9856, 128), 3);
    add_background_object(create_thstone3_3113(10080, 64), 3);
    add_background_object(create_thstone4_3109(9856, 64), 3);
    add_background_object(create_thwood6_3166(9760, 1128), 3);
    add_background_object(create_thwood4_3168(9744, 1128), 3);
    add_background_object(create_thwood5_3167(9568, 1128), 3);
    add_background_object(create_thwood3_3160(9568, 1144), 3);
    add_background_object(create_thwood3_3160(9696, 1144), 3);
    add_background_object(create_thwood5_3167(10208, 1032), 3);
    add_background_object(create_thwood5_3167(10208, 1064), 3);
    add_background_object(create_thwood5_3167(10208, 1096), 3);
    add_background_object(create_thwood5_3167(10336, 1128), 3);
    add_background_object(create_thwood2_3157(10208, 1224), 3);
    add_background_object(create_thwood2_3157(10208, 1272), 3);
    add_background_object(create_thwood2_3157(10208, 1320), 3);
    add_background_object(create_thwood5_3167(10336, 1160), 3);
    add_background_object(create_thwood5_3167(10336, 1192), 3);
    add_background_object(create_thwood2_3157(9952, 1368), 3);
    add_background_object(create_thwood2_3157(9952, 1416), 3);
    add_background_object(create_thwood2_3157(9952, 1464), 3);
    add_background_object(create_thwood2_3157(10080, 1368), 3);
    add_background_object(create_thwood2_3157(10080, 1416), 3);
    add_background_object(create_thwood2_3157(10080, 1464), 3);
    add_background_object(create_thwood2_3157(10208, 1368), 3);
    add_background_object(create_thwood2_3157(10208, 1416), 3);
    add_background_object(create_thwood2_3157(10208, 1464), 3);
    add_background_object(create_thwood2_3157(10336, 1224), 3);
    add_background_object(create_thwood2_3157(10336, 1272), 3);
    add_background_object(create_thwood2_3157(10336, 1320), 3);
    add_background_object(create_thwood2_3157(10464, 1224), 3);
    add_background_object(create_thwood2_3157(10464, 1272), 3);
    add_background_object(create_thwood2_3157(10464, 1320), 3);
    add_background_object(create_thwood2_3157(10592, 1224), 3);
    add_background_object(create_thwood2_3157(10592, 1272), 3);
    add_background_object(create_thwood2_3157(10592, 1320), 3);
    add_background_object(create_thwood2_3157(10336, 1368), 3);
    add_background_object(create_thwood2_3157(10336, 1416), 3);
    add_background_object(create_thwood2_3157(10336, 1464), 3);
    add_background_object(create_thwood2_3157(10464, 1368), 3);
    add_background_object(create_thwood2_3157(10464, 1416), 3);
    add_background_object(create_thwood2_3157(10464, 1464), 3);
    add_background_object(create_thwood2_3157(10592, 1368), 3);
    add_background_object(create_thwood2_3157(10592, 1416), 3);
    add_background_object(create_thwood2_3157(10592, 1464), 3);
    add_background_object(create_thhandlebar_3171(9792, 736), 3);
    add_background_object(create_thhandlebar_3171(9896, 736), 3);
    add_background_object(create_thhandlebar_3171(10000, 736), 3);
    add_background_object(create_thhandlebar_3171(10104, 736), 3);
    add_background_object(create_thwood2_3157(10208, 1128), 3);
    add_background_object(create_thwood2_3157(10208, 1176), 3);
    add_background_object(create_thtire1_3159(10224, 1096), 3);
    add_background_object(create_thtire1_3159(10224, 1064), 3);
    add_background_object(create_thtire1_3159(9744, 1096), 3);
    add_background_object(create_thtire1_3159(9744, 1064), 3);
    add_background_object(create_thtire1_3159(9744, 1032), 3);
    add_background_object(create_thstone11_3108(8080, 840), 3);
    add_background_object(create_thstone11_3108(8080, 584), 3);
    add_background_object(create_thstone10_3169(8080, 968), 3);
    add_background_object(create_thstone4_3109(8080, 904), 3);
    add_background_object(create_thstone4_3109(8080, 840), 3);
    add_background_object(create_thstone4_3109(8080, 648), 3);
    add_background_object(create_thstone4_3109(8080, 584), 3);
    add_background_object(create_thstone10_3169(8080, 552), 3);
    add_background_object(create_thstone10_3169(8144, 968), 3);
    add_background_object(create_thstone3_3113(8176, 904), 3);
    add_background_object(create_thstone3_3113(8176, 840), 3);
    add_background_object(create_thstone3_3113(8176, 648), 3);
    add_background_object(create_thstone3_3113(8176, 584), 3);
    add_background_object(create_thstone10_3169(8144, 552), 3);
    add_background_object(create_thstone11_3108(8080, 712), 3);
    add_background_object(create_thstone4_3109(8080, 776), 3);
    add_background_object(create_thstone4_3109(8080, 712), 3);
    add_background_object(create_thstone3_3113(8176, 776), 3);
    add_background_object(create_thstone3_3113(8176, 712), 3);
    add_background_object(create_thstone6_3118(6880, 480), 3);
    add_background_object(create_thstone4_3109(6880, 416), 3);
    add_background_object(create_thstone4_3109(6880, 352), 3);
    add_background_object(create_thstone11_3108(6912, 352), 3);
    add_background_object(create_thstone4_3109(6880, 288), 3);
    add_background_object(create_thstone4_3109(6880, 224), 3);
    add_background_object(create_thstone11_3108(6912, 224), 3);
    add_background_object(create_thstone4_3109(6880, 160), 3);
    add_background_object(create_thstone4_3109(6880, 96), 3);
    add_background_object(create_thstone11_3108(6912, 96), 3);
    add_background_object(create_thstone4_3109(6880, 32), 3);
    add_background_object(create_thstone4_3109(6880, -32), 3);
    add_background_object(create_thstone11_3108(6912, -32), 3);
    add_background_object(create_thstone1_3114(6912, 480), 3);
    add_background_object(create_thstone1_3114(6976, 480), 3);
    add_background_object(create_thstone11_3108(7040, 352), 3);
    add_background_object(create_thstone11_3108(7040, 224), 3);
    add_background_object(create_thstone11_3108(7040, 96), 3);
    add_background_object(create_thstone11_3108(7040, -32), 3);
    add_background_object(create_thstone1_3114(7040, 480), 3);
    add_background_object(create_thstone1_3114(7104, 480), 3);
    add_background_object(create_thstone11_3108(7168, 352), 3);
    add_background_object(create_thstone11_3108(7168, 224), 3);
    add_background_object(create_thstone11_3108(7168, 96), 3);
    add_background_object(create_thstone11_3108(7168, -32), 3);
    add_background_object(create_thstone1_3114(7168, 480), 3);
    add_background_object(create_thstone1_3114(7232, 480), 3);
    add_background_object(create_thstone11_3108(7296, 352), 3);
    add_background_object(create_thstone11_3108(7296, 224), 3);
    add_background_object(create_thstone11_3108(7296, 96), 3);
    add_background_object(create_thstone11_3108(7296, -32), 3);
    add_background_object(create_thstone1_3114(7296, 480), 3);
    add_background_object(create_thstone1_3114(7360, 480), 3);
    add_background_object(create_thstone11_3108(7424, 352), 3);
    add_background_object(create_thstone11_3108(7424, 224), 3);
    add_background_object(create_thstone11_3108(7424, 96), 3);
    add_background_object(create_thstone11_3108(7424, -32), 3);
    add_background_object(create_thstone1_3114(7424, 480), 3);
    add_background_object(create_thstone1_3114(7488, 480), 3);
    add_background_object(create_thstone11_3108(7552, 352), 3);
    add_background_object(create_thstone11_3108(7552, 224), 3);
    add_background_object(create_thstone11_3108(7552, 96), 3);
    add_background_object(create_thstone11_3108(7552, -32), 3);
    add_background_object(create_thstone1_3114(7552, 480), 3);
    add_background_object(create_thstone1_3114(7616, 480), 3);
    add_background_object(create_thstone11_3108(7680, 352), 3);
    add_background_object(create_thstone11_3108(7680, 224), 3);
    add_background_object(create_thstone11_3108(7680, 96), 3);
    add_background_object(create_thstone11_3108(7680, -32), 3);
    add_background_object(create_thstone1_3114(7680, 480), 3);
    add_background_object(create_thstone1_3114(7744, 480), 3);
    add_background_object(create_thstone11_3108(7808, 352), 3);
    add_background_object(create_thstone11_3108(7808, 224), 3);
    add_background_object(create_thstone11_3108(7808, 96), 3);
    add_background_object(create_thstone11_3108(7808, -32), 3);
    add_background_object(create_thstone1_3114(7808, 480), 3);
    add_background_object(create_thstone1_3114(7872, 480), 3);
    add_background_object(create_thstone11_3108(7936, 352), 3);
    add_background_object(create_thstone11_3108(7936, 224), 3);
    add_background_object(create_thstone11_3108(7936, 96), 3);
    add_background_object(create_thstone11_3108(7936, -32), 3);
    add_background_object(create_thstone1_3114(7936, 480), 3);
    add_background_object(create_thstone1_3114(8000, 480), 3);
    add_background_object(create_thstone11_3108(8064, 352), 3);
    add_background_object(create_thstone11_3108(8064, 224), 3);
    add_background_object(create_thstone11_3108(8064, 96), 3);
    add_background_object(create_thstone11_3108(8064, -32), 3);
    add_background_object(create_thstone1_3114(8064, 480), 3);
    add_background_object(create_thstone1_3114(8128, 480), 3);
    add_background_object(create_thstone11_3108(8192, 352), 3);
    add_background_object(create_thstone11_3108(8192, 224), 3);
    add_background_object(create_thstone11_3108(8192, 96), 3);
    add_background_object(create_thstone11_3108(8192, -32), 3);
    add_background_object(create_thstone1_3114(8192, 480), 3);
    add_background_object(create_thstone1_3114(8256, 480), 3);
    add_background_object(create_thstone11_3108(8320, 352), 3);
    add_background_object(create_thstone11_3108(8320, 224), 3);
    add_background_object(create_thstone11_3108(8320, 96), 3);
    add_background_object(create_thstone11_3108(8320, -32), 3);
    add_background_object(create_thstone1_3114(8320, 480), 3);
    add_background_object(create_thstone1_3114(8384, 480), 3);
    add_background_object(create_thstone11_3108(8448, 352), 3);
    add_background_object(create_thstone11_3108(8448, 224), 3);
    add_background_object(create_thstone11_3108(8448, 96), 3);
    add_background_object(create_thstone11_3108(8448, -32), 3);
    add_background_object(create_thstone1_3114(8448, 480), 3);
    add_background_object(create_thstone1_3114(8512, 480), 3);
    add_background_object(create_thstone11_3108(8576, 352), 3);
    add_background_object(create_thstone11_3108(8576, 224), 3);
    add_background_object(create_thstone11_3108(8576, 96), 3);
    add_background_object(create_thstone11_3108(8576, -32), 3);
    add_background_object(create_thstone1_3114(8576, 480), 3);
    add_background_object(create_thstone1_3114(8640, 480), 3);
    add_background_object(create_thstone11_3108(8704, 352), 3);
    add_background_object(create_thstone11_3108(8704, 224), 3);
    add_background_object(create_thstone11_3108(8704, 96), 3);
    add_background_object(create_thstone11_3108(8704, -32), 3);
    add_background_object(create_thstone1_3114(8704, 480), 3);
    add_background_object(create_thstone1_3114(8768, 480), 3);
    add_background_object(create_thstone11_3108(8832, 352), 3);
    add_background_object(create_thstone11_3108(8832, 224), 3);
    add_background_object(create_thstone11_3108(8832, 96), 3);
    add_background_object(create_thstone11_3108(8832, -32), 3);
    add_background_object(create_thstone1_3114(8832, 480), 3);
    add_background_object(create_thstone1_3114(8896, 480), 3);
    add_background_object(create_thstone11_3108(8960, 352), 3);
    add_background_object(create_thstone11_3108(8960, 224), 3);
    add_background_object(create_thstone11_3108(8960, 96), 3);
    add_background_object(create_thstone11_3108(8960, -32), 3);
    add_background_object(create_thstone1_3114(8960, 480), 3);
    add_background_object(create_thstone1_3114(9024, 480), 3);
    add_background_object(create_thstone11_3108(9088, 352), 3);
    add_background_object(create_thstone11_3108(9088, 224), 3);
    add_background_object(create_thstone11_3108(9088, 96), 3);
    add_background_object(create_thstone11_3108(9088, -32), 3);
    add_background_object(create_thstone1_3114(9088, 480), 3);
    add_background_object(create_thstone1_3114(9152, 480), 3);
    add_background_object(create_thstone5_3119(9216, 480), 3);
    add_background_object(create_thstone3_3113(9216, 416), 3);
    add_background_object(create_thstone3_3113(9216, 352), 3);
    add_background_object(create_thstone3_3113(9216, 288), 3);
    add_background_object(create_thstone3_3113(9216, 224), 3);
    add_background_object(create_thstone3_3113(9216, 160), 3);
    add_background_object(create_thstone3_3113(9216, 96), 3);
    add_background_object(create_thstone3_3113(9216, 32), 3);
    add_background_object(create_thstone3_3113(9216, -32), 3);
    add_background_object(create_thstone11_3108(9280, 128), 3);
    add_background_object(create_thstone4_3109(9248, 192), 3);
    add_background_object(create_thstone4_3109(9248, 128), 3);
    add_background_object(create_thstone6_3118(9248, 256), 3);
    add_background_object(create_thstone1_3114(9280, 256), 3);
    add_background_object(create_thstone1_3114(9344, 256), 3);
    add_background_object(create_thstone11_3108(9280, 0), 3);
    add_background_object(create_thstone4_3109(9248, 64), 3);
    add_background_object(create_thstone4_3109(9248, 0), 3);
    add_background_object(create_thstone11_3108(9408, 128), 3);
    add_background_object(create_thstone1_3114(9408, 256), 3);
    add_background_object(create_thstone1_3114(9472, 256), 3);
    add_background_object(create_thstone11_3108(9408, 0), 3);
    add_background_object(create_thstone11_3108(9536, 128), 3);
    add_background_object(create_thstone1_3114(9536, 256), 3);
    add_background_object(create_thstone1_3114(9600, 256), 3);
    add_background_object(create_thstone11_3108(9536, 0), 3);
    add_background_object(create_thstone11_3108(9664, 128), 3);
    add_background_object(create_thstone1_3114(9664, 256), 3);
    add_background_object(create_thstone1_3114(9728, 256), 3);
    add_background_object(create_thstone11_3108(9664, 0), 3);
    add_background_object(create_thstone1_3114(9792, 256), 3);
    add_background_object(create_thstone10_3169(9536, 584), 3);
    add_background_object(create_thstone5_3119(9824, 256), 3);
    add_background_object(create_thstone3_3113(9824, 192), 3);
    add_background_object(create_thstone3_3113(9824, 128), 3);
    add_background_object(create_thstone3_3113(9824, 64), 3);
    add_background_object(create_thstone3_3113(9824, 0), 3);
    add_background_object(create_thwood2_3157(10720, 1224), 3);
    add_background_object(create_thwood2_3157(10720, 1272), 3);
    add_background_object(create_thwood2_3157(10720, 1320), 3);
    add_background_object(create_thwood2_3157(10848, 1224), 3);
    add_background_object(create_thwood2_3157(10848, 1272), 3);
    add_background_object(create_thwood2_3157(10848, 1320), 3);
    add_background_object(create_thwood2_3157(10720, 1368), 3);
    add_background_object(create_thwood2_3157(10720, 1416), 3);
    add_background_object(create_thwood2_3157(10720, 1464), 3);
    add_background_object(create_thwood2_3157(10848, 1368), 3);
    add_background_object(create_thwood2_3157(10848, 1416), 3);
    add_background_object(create_thwood2_3157(10848, 1464), 3);
    add_background_object(create_thwood2_3157(10976, 1224), 3);
    add_background_object(create_thwood2_3157(10976, 1272), 3);
    add_background_object(create_thwood2_3157(10976, 1320), 3);
    add_background_object(create_thwood2_3157(10976, 1368), 3);
    add_background_object(create_thwood2_3157(10976, 1416), 3);
    add_background_object(create_thwood2_3157(10976, 1464), 3);
    add_background_object(create_thwood2_3157(11104, 1224), 3);
    add_background_object(create_thwood2_3157(11104, 1272), 3);
    add_background_object(create_thwood2_3157(11104, 1320), 3);
    add_background_object(create_thwood2_3157(11232, 1224), 3);
    add_background_object(create_thwood2_3157(11232, 1272), 3);
    add_background_object(create_thwood2_3157(11232, 1320), 3);
    add_background_object(create_thwood2_3157(11104, 1368), 3);
    add_background_object(create_thwood2_3157(11104, 1416), 3);
    add_background_object(create_thwood2_3157(11104, 1464), 3);
    add_background_object(create_thwood2_3157(11232, 1368), 3);
    add_background_object(create_thwood2_3157(11232, 1416), 3);
    add_background_object(create_thwood2_3157(11232, 1464), 3);
    add_background_object(create_thwood2_3157(11360, 1224), 3);
    add_background_object(create_thwood2_3157(11360, 1272), 3);
    add_background_object(create_thwood2_3157(11360, 1320), 3);
    add_background_object(create_thwood2_3157(11360, 1368), 3);
    add_background_object(create_thwood2_3157(11360, 1416), 3);
    add_background_object(create_thwood2_3157(11360, 1464), 3);
    add_background_object(create_thwood2_3157(11360, 1176), 3);
    add_background_object(create_thwood2_3157(11488, 1224), 3);
    add_background_object(create_thwood2_3157(11488, 1272), 3);
    add_background_object(create_thwood2_3157(11488, 1320), 3);
    add_background_object(create_thwood2_3157(11488, 1368), 3);
    add_background_object(create_thwood2_3157(11488, 1176), 3);
    add_background_object(create_thwood2_3157(11744, 1176), 3);
    add_background_object(create_thwood2_3157(11744, 1224), 3);
    add_background_object(create_thwood2_3157(11744, 1272), 3);
    add_background_object(create_thwood2_3157(11744, 1320), 3);
    add_background_object(create_thwood2_3157(11872, 1176), 3);
    add_background_object(create_thwood2_3157(11872, 1224), 3);
    add_background_object(create_thwood2_3157(11872, 1272), 3);
    add_background_object(create_thwood2_3157(11872, 1320), 3);
    add_background_object(create_thtotemback_3110(6096, 1400), 3);
    add_background_object(create_thtotemback_3110(6040, 1368), 3);
    add_background_object(create_thtotemback_3110(6096, 1368), 3);
    add_background_object(create_thwood4_3168(11344, 1176), 3);
    add_background_object(create_thwood4_3168(11344, 1192), 3);
    add_background_object(create_thwood4_3168(11728, 1144), 3);
    add_background_object(create_thwood2_3157(11616, 1224), 3);
    add_background_object(create_thwood2_3157(11616, 1272), 3);
    add_background_object(create_thwood2_3157(11616, 1320), 3);
    add_background_object(create_thwood2_3157(11616, 1176), 3);
    add_background_object(create_thwood2_3157(12000, 1176), 3);
    add_background_object(create_thwood2_3157(12000, 1224), 3);
    add_background_object(create_thwood2_3157(12000, 1272), 3);
    add_background_object(create_thwood2_3157(12000, 1320), 3);
    add_background_object(create_thstone1_3114(11728, 984), 3);
    add_background_object(create_thstone1_3114(11792, 984), 3);
    add_background_object(create_thstone11_3108(11728, 856), 3);
    add_background_object(create_thstone1_3114(11856, 984), 3);
    add_background_object(create_thstone1_3114(11920, 984), 3);
    add_background_object(create_thstone11_3108(11856, 856), 3);
    add_background_object(create_thstone1_3114(11472, 984), 3);
    add_background_object(create_thstone1_3114(11536, 984), 3);
    add_background_object(create_thstone11_3108(11472, 856), 3);
    add_background_object(create_thstone1_3114(11600, 984), 3);
    add_background_object(create_thstone1_3114(11664, 984), 3);
    add_background_object(create_thstone11_3108(11600, 856), 3);
    add_background_object(create_thstone1_3114(11216, 984), 3);
    add_background_object(create_thstone1_3114(11280, 984), 3);
    add_background_object(create_thstone11_3108(11216, 856), 3);
    add_background_object(create_thstone1_3114(11344, 984), 3);
    add_background_object(create_thstone1_3114(11408, 984), 3);
    add_background_object(create_thstone11_3108(11344, 856), 3);
    add_background_object(create_thstone6_3118(11184, 984), 3);
    add_background_object(create_thstone4_3109(11184, 920), 3);
    add_background_object(create_thstone4_3109(11184, 856), 3);
    add_background_object(create_thstone1_3114(11984, 984), 3);
    add_background_object(create_thstone1_3114(12048, 984), 3);
    add_background_object(create_thstone11_3108(11984, 856), 3);
    add_background_object(create_thstone11_3108(11728, 728), 3);
    add_background_object(create_thstone11_3108(11856, 728), 3);
    add_background_object(create_thstone11_3108(11472, 728), 3);
    add_background_object(create_thstone11_3108(11600, 728), 3);
    add_background_object(create_thstone11_3108(11216, 728), 3);
    add_background_object(create_thstone11_3108(11344, 728), 3);
    add_background_object(create_thstone4_3109(11184, 792), 3);
    add_background_object(create_thstone4_3109(11184, 728), 3);
    add_background_object(create_thstone11_3108(11984, 728), 3);
    add_background_object(create_thwood2_3157(12128, 1176), 3);
    add_background_object(create_thwood2_3157(12128, 1224), 3);
    add_background_object(create_thwood2_3157(12128, 1272), 3);
    add_background_object(create_thwood2_3157(12128, 1320), 3);
    add_background_object(create_thwood2_3157(12256, 1176), 3);
    add_background_object(create_thwood2_3157(12256, 1224), 3);
    add_background_object(create_thwood2_3157(12256, 1272), 3);
    add_background_object(create_thwood2_3157(12256, 1320), 3);
    add_background_object(create_thwood5_3167(12256, 1144), 3);
    add_background_object(create_thwood2_3157(12384, 1176), 3);
    add_background_object(create_thwood2_3157(12384, 1224), 3);
    add_background_object(create_thwood2_3157(12384, 1272), 3);
    add_background_object(create_thwood2_3157(12384, 1320), 3);
    add_background_object(create_thwood2_3157(12512, 1176), 3);
    add_background_object(create_thwood2_3157(12512, 1224), 3);
    add_background_object(create_thwood2_3157(12512, 1272), 3);
    add_background_object(create_thwood2_3157(12512, 1320), 3);
    add_background_object(create_thwood2_3157(12640, 1176), 3);
    add_background_object(create_thwood2_3157(12640, 1224), 3);
    add_background_object(create_thwood2_3157(12640, 1272), 3);
    add_background_object(create_thwood2_3157(12640, 1320), 3);
    add_background_object(create_thwood2_3157(12768, 1176), 3);
    add_background_object(create_thwood2_3157(12768, 1224), 3);
    add_background_object(create_thwood2_3157(12768, 1272), 3);
    add_background_object(create_thwood2_3157(12768, 1320), 3);
    add_background_object(create_thwood2_3157(12640, 984), 3);
    add_background_object(create_thwood2_3157(12640, 1032), 3);
    add_background_object(create_thwood2_3157(12640, 1080), 3);
    add_background_object(create_thwood2_3157(12640, 1128), 3);
    add_background_object(create_thwood2_3157(12768, 984), 3);
    add_background_object(create_thwood2_3157(12768, 1032), 3);
    add_background_object(create_thwood2_3157(12768, 1080), 3);
    add_background_object(create_thwood2_3157(12768, 1128), 3);
    add_background_object(create_thwood2_3157(12640, 792), 3);
    add_background_object(create_thwood2_3157(12640, 840), 3);
    add_background_object(create_thwood2_3157(12640, 888), 3);
    add_background_object(create_thwood2_3157(12640, 936), 3);
    add_background_object(create_thwood2_3157(12768, 792), 3);
    add_background_object(create_thwood2_3157(12768, 840), 3);
    add_background_object(create_thwood2_3157(12768, 888), 3);
    add_background_object(create_thwood2_3157(12768, 936), 3);
    add_background_object(create_thstone5_3119(12112, 984), 3);
    add_background_object(create_thstone3_3113(12112, 920), 3);
    add_background_object(create_thstone3_3113(12112, 856), 3);
    add_background_object(create_thstone3_3113(12112, 792), 3);
    add_background_object(create_thstone3_3113(12112, 728), 3);
    add_background_object(create_thwood4_3168(12624, 792), 3);
    add_background_object(create_thwood4_3168(12624, 824), 3);
    add_background_object(create_thwood4_3168(12624, 856), 3);
    add_background_object(create_thwood4_3168(12624, 888), 3);
    add_background_object(create_thwood4_3168(12624, 920), 3);
    add_background_object(create_thwood4_3168(12624, 952), 3);
    add_background_object(create_thwood4_3168(12624, 984), 3);
    add_background_object(create_thwood4_3168(12624, 1016), 3);
    add_background_object(create_thwood4_3168(12624, 1048), 3);
    add_background_object(create_thwood4_3168(12624, 1080), 3);
    add_background_object(create_thwood4_3168(12624, 1112), 3);
    add_background_object(create_thwood4_3168(12624, 1144), 3);
    add_background_object(create_thstone11_3108(11856, 600), 3);
    add_background_object(create_thstone11_3108(11984, 600), 3);
    add_background_object(create_thstone11_3108(11856, 472), 3);
    add_background_object(create_thstone11_3108(11984, 472), 3);
    add_background_object(create_thstone3_3113(12112, 664), 3);
    add_background_object(create_thstone3_3113(12112, 600), 3);
    add_background_object(create_thstone3_3113(12112, 536), 3);
    add_background_object(create_thstone3_3113(12112, 472), 3);
    add_background_object(create_thstone11_3108(11856, 344), 3);
    add_background_object(create_thstone11_3108(11984, 344), 3);
    add_background_object(create_thstone11_3108(11856, 216), 3);
    add_background_object(create_thstone11_3108(11984, 216), 3);
    add_background_object(create_thstone3_3113(12112, 408), 3);
    add_background_object(create_thstone3_3113(12112, 344), 3);
    add_background_object(create_thstone3_3113(12112, 280), 3);
    add_background_object(create_thstone3_3113(12112, 216), 3);
    add_background_object(create_thstone4_3109(12144, 88), 3);
    add_background_object(create_thstone4_3109(12144, 152), 3);
    add_background_object(create_thstone11_3108(12176, 88), 3);
    add_background_object(create_thstone4_3109(12144, 216), 3);
    add_background_object(create_thstone4_3109(12144, 280), 3);
    add_background_object(create_thstone11_3108(12176, 216), 3);
    add_background_object(create_thstone4_3109(12144, 344), 3);
    add_background_object(create_thstone4_3109(12144, 408), 3);
    add_background_object(create_thstone11_3108(12176, 344), 3);
    add_background_object(create_thstone6_3118(12144, 472), 3);
    add_background_object(create_thstone1_3114(12176, 472), 3);
    add_background_object(create_thstone1_3114(12240, 472), 3);
    add_background_object(create_thstone11_3108(12304, 88), 3);
    add_background_object(create_thstone11_3108(12304, 216), 3);
    add_background_object(create_thstone11_3108(12304, 344), 3);
    add_background_object(create_thstone1_3114(12304, 472), 3);
    add_background_object(create_thstone1_3114(12368, 472), 3);
    add_background_object(create_thstone11_3108(12432, 88), 3);
    add_background_object(create_thstone11_3108(12432, 216), 3);
    add_background_object(create_thstone11_3108(12432, 344), 3);
    add_background_object(create_thstone1_3114(12432, 472), 3);
    add_background_object(create_thstone1_3114(12496, 472), 3);
    add_background_object(create_thstone11_3108(12560, 88), 3);
    add_background_object(create_thstone11_3108(12560, 216), 3);
    add_background_object(create_thstone11_3108(12560, 344), 3);
    add_background_object(create_thstone1_3114(12560, 472), 3);
    add_background_object(create_thstone1_3114(12624, 472), 3);
    add_background_object(create_thstone11_3108(12688, 88), 3);
    add_background_object(create_thstone11_3108(12688, 216), 3);
    add_background_object(create_thstone11_3108(12688, 344), 3);
    add_background_object(create_thstone1_3114(12688, 472), 3);
    add_background_object(create_thstone1_3114(12752, 472), 3);
    add_background_object(create_thstone1_3114(11024, 920), 3);
    add_background_object(create_thstone1_3114(11088, 920), 3);
    add_background_object(create_thstone11_3108(11024, 792), 3);
    add_background_object(create_thstone5_3119(11152, 920), 3);
    add_background_object(create_thstone3_3113(11152, 856), 3);
    add_background_object(create_thstone3_3113(11152, 792), 3);
    add_background_object(create_thstone1_3114(10896, 920), 3);
    add_background_object(create_thstone1_3114(10960, 920), 3);
    add_background_object(create_thstone11_3108(10896, 792), 3);
    add_background_object(create_thstone6_3118(10864, 920), 3);
    add_background_object(create_thstone4_3109(10864, 856), 3);
    add_background_object(create_thstone4_3109(10864, 792), 3);
    add_background_object(create_thstone11_3108(11024, 664), 3);
    add_background_object(create_thstone3_3113(11152, 728), 3);
    add_background_object(create_thstone3_3113(11152, 664), 3);
    add_background_object(create_thstone11_3108(10896, 664), 3);
    add_background_object(create_thstone4_3109(10864, 728), 3);
    add_background_object(create_thstone4_3109(10864, 664), 3);
    add_background_object(create_thwood2_3157(12640, 696), 3);
    add_background_object(create_thwood2_3157(12640, 744), 3);
    add_background_object(create_thwood2_3157(12768, 696), 3);
    add_background_object(create_thwood2_3157(12768, 744), 3);
    add_background_object(create_thwood4_3168(12624, 696), 3);
    add_background_object(create_thwood4_3168(12624, 728), 3);
    add_background_object(create_thwood4_3168(12624, 760), 3);
    add_background_object(create_thtire1_3159(12560, 1144), 3);
    add_background_object(create_thtire1_3159(12560, 1112), 3);
    add_background_object(create_thtire1_3159(12560, 1080), 3);
    add_background_object(create_thtire1_3159(12496, 1144), 3);
    add_background_object(create_thstone11_3108(9856, -64), 3);
    add_background_object(create_thstone11_3108(9984, -64), 3);
    add_background_object(create_thstone3_3113(10080, 0), 3);
    add_background_object(create_thstone4_3109(9856, 0), 3);
    add_background_object(create_thstone3_3113(10080, -64), 3);
    add_background_object(create_thstone4_3109(9856, -64), 3);
    add_background_object(create_thstone3_3113(1984, 440), 3);
    add_background_object(create_thstone3_3113(1984, 376), 3);
    add_background_object(create_thstone3_3113(1984, 312), 3);
    add_background_object(create_thstone3_3113(1984, 248), 3);
    add_background_object(create_thstone5_3119(2112, 440), 3);
    add_background_object(create_thstone1_3114(2048, 440), 3);
    add_background_object(create_thstone6_3118(2016, 440), 3);
    add_background_object(create_thstone4_3109(2016, 376), 3);
    add_background_object(create_thstone4_3109(2016, 312), 3);
    add_background_object(create_thstone4_3109(2016, 248), 3);
    add_background_object(create_thstone3_3113(2112, 312), 3);
    add_background_object(create_thstone3_3113(2112, 248), 3);
    add_background_object(create_thstone3_3113(1984, 184), 3);
    add_background_object(create_thstone4_3109(2016, 184), 3);
    add_background_object(create_thstone3_3113(2112, 184), 3);
    add_background_object(create_thstone3_3113(1984, 120), 3);
    add_background_object(create_thstone4_3109(2016, 120), 3);
    add_background_object(create_thstone3_3113(2112, 120), 3);
    add_background_object(create_thstone3_3113(1984, 56), 3);
    add_background_object(create_thstone4_3109(2016, 56), 3);
    add_background_object(create_thstone3_3113(2112, 56), 3);
    add_background_object(create_thstone3_3113(1984, -8), 3);
    add_background_object(create_thstone4_3109(2016, -8), 3);
    add_background_object(create_thstone3_3113(2112, -8), 3);
    add_background_object(create_thstone11_3108(11472, 600), 3);
    add_background_object(create_thstone11_3108(11216, 600), 3);
    add_background_object(create_thstone11_3108(11344, 600), 3);
    add_background_object(create_thstone4_3109(11184, 664), 3);
    add_background_object(create_thstone4_3109(11184, 600), 3);
    add_background_object(create_thstone11_3108(11472, 472), 3);
    add_background_object(create_thstone11_3108(11216, 472), 3);
    add_background_object(create_thstone11_3108(11344, 472), 3);
    add_background_object(create_thstone4_3109(11184, 536), 3);
    add_background_object(create_thstone4_3109(11184, 472), 3);
    add_background_object(create_thstone11_3108(11472, 344), 3);
    add_background_object(create_thstone11_3108(11216, 344), 3);
    add_background_object(create_thstone11_3108(11344, 344), 3);
    add_background_object(create_thstone4_3109(11184, 408), 3);
    add_background_object(create_thstone4_3109(11184, 344), 3);
    add_background_object(create_thstone11_3108(11472, 216), 3);
    add_background_object(create_thstone11_3108(11216, 216), 3);
    add_background_object(create_thstone11_3108(11344, 216), 3);
    add_background_object(create_thstone4_3109(11184, 280), 3);
    add_background_object(create_thstone4_3109(11184, 216), 3);
    add_background_object(create_thstone11_3108(11024, 344), 3);
    add_background_object(create_thstone3_3113(11152, 408), 3);
    add_background_object(create_thstone3_3113(11152, 344), 3);
    add_background_object(create_thstone11_3108(10640, 344), 3);
    add_background_object(create_thstone4_3109(10608, 408), 3);
    add_background_object(create_thstone4_3109(10608, 344), 3);
    add_background_object(create_thstone8_3121(10864, 632), 3);
    add_background_object(create_thstone2_3115(11024, 632), 3);
    add_background_object(create_thstone2_3115(11088, 632), 3);
    add_background_object(create_thstone7_3120(11152, 632), 3);
    add_background_object(create_thstone2_3115(10896, 632), 3);
    add_background_object(create_thstone2_3115(10960, 632), 3);
    add_background_object(create_thstone1_3114(11024, 472), 3);
    add_background_object(create_thstone1_3114(11088, 472), 3);
    add_background_object(create_thstone5_3119(11152, 472), 3);
    add_background_object(create_thstone1_3114(10640, 472), 3);
    add_background_object(create_thstone1_3114(10704, 472), 3);
    add_background_object(create_thstone6_3118(10608, 472), 3);
    add_background_object(create_thstone11_3108(10768, 344), 3);
    add_background_object(create_thstone1_3114(10768, 472), 3);
    add_background_object(create_thstone1_3114(10832, 472), 3);
    add_background_object(create_thstone11_3108(10896, 344), 3);
    add_background_object(create_thstone1_3114(10896, 472), 3);
    add_background_object(create_thstone1_3114(10960, 472), 3);
    add_background_object(create_thstone11_3108(11024, 216), 3);
    add_background_object(create_thstone3_3113(11152, 280), 3);
    add_background_object(create_thstone3_3113(11152, 216), 3);
    add_background_object(create_thstone11_3108(10640, 216), 3);
    add_background_object(create_thstone4_3109(10608, 280), 3);
    add_background_object(create_thstone4_3109(10608, 216), 3);
    add_background_object(create_thstone11_3108(10768, 216), 3);
    add_background_object(create_thstone11_3108(10896, 216), 3);
    add_background_object(create_thstone11_3108(192, 1240), 3);
    add_background_object(create_thstone11_3108(192, 1112), 3);
    add_background_object(create_thstone11_3108(192, 984), 3);
    add_background_object(create_thstone11_3108(64, 1240), 3);
    add_background_object(create_thstone11_3108(64, 1112), 3);
    add_background_object(create_thstone11_3108(64, 984), 3);
    add_background_object(create_thstone11_3108(-64, 1240), 3);
    add_background_object(create_thstone11_3108(-64, 1112), 3);
    add_background_object(create_thstone11_3108(-64, 984), 3);
    add_background_object(create_thstone11_3108(64, 856), 3);
    add_background_object(create_thstone11_3108(320, 856), 3);
    add_background_object(create_thstone11_3108(192, 856), 3);
    add_background_object(create_thstone11_3108(-64, 856), 3);
    add_background_object(create_thstone2_3115(448, 984), 3);
    add_background_object(create_thstone2_3115(384, 984), 3);
    add_background_object(create_thstone1_3114(384, 952), 3);
    add_background_object(create_thstone1_3114(448, 952), 3);
    add_background_object(create_thstone2_3115(320, 984), 3);
    add_background_object(create_thstone2_3115(256, 984), 3);
    add_background_object(create_thstone1_3114(256, 952), 3);
    add_background_object(create_thstone1_3114(320, 952), 3);
    add_background_object(create_thstone2_3115(192, 984), 3);
    add_background_object(create_thstone2_3115(128, 984), 3);
    add_background_object(create_thstone1_3114(128, 952), 3);
    add_background_object(create_thstone1_3114(192, 952), 3);
    add_background_object(create_thstone2_3115(64, 984), 3);
    add_background_object(create_thstone2_3115(0, 984), 3);
    add_background_object(create_thstone1_3114(0, 952), 3);
    add_background_object(create_thstone1_3114(64, 952), 3);
    add_background_object(create_thstone11_3108(448, 728), 3);
    add_background_object(create_thstone11_3108(704, 728), 3);
    add_background_object(create_thstone11_3108(832, 728), 3);
    add_background_object(create_thstone11_3108(960, 728), 3);
    add_background_object(create_thstone11_3108(1088, 728), 3);
    add_background_object(create_thstone11_3108(1216, 728), 3);
    add_background_object(create_thstone11_3108(1344, 728), 3);
    add_background_object(create_thstone11_3108(1472, 728), 3);
    add_background_object(create_thstone11_3108(1600, 728), 3);
    add_background_object(create_thstone11_3108(576, 728), 3);
    add_background_object(create_thstone11_3108(64, 728), 3);
    add_background_object(create_thstone11_3108(320, 728), 3);
    add_background_object(create_thstone11_3108(192, 728), 3);
    add_background_object(create_thstone11_3108(-64, 728), 3);
    add_background_object(create_thstone11_3108(448, 600), 3);
    add_background_object(create_thstone11_3108(704, 600), 3);
    add_background_object(create_thstone11_3108(832, 600), 3);
    add_background_object(create_thstone11_3108(960, 600), 3);
    add_background_object(create_thstone11_3108(1088, 600), 3);
    add_background_object(create_thstone11_3108(1216, 600), 3);
    add_background_object(create_thstone11_3108(1344, 600), 3);
    add_background_object(create_thstone11_3108(1472, 600), 3);
    add_background_object(create_thstone11_3108(1600, 600), 3);
    add_background_object(create_thstone11_3108(576, 600), 3);
    add_background_object(create_thstone11_3108(64, 600), 3);
    add_background_object(create_thstone11_3108(320, 600), 3);
    add_background_object(create_thstone11_3108(192, 600), 3);
    add_background_object(create_thstone11_3108(-64, 600), 3);
    add_background_object(create_thstone11_3108(448, 472), 3);
    add_background_object(create_thstone11_3108(704, 472), 3);
    add_background_object(create_thstone11_3108(832, 472), 3);
    add_background_object(create_thstone11_3108(960, 472), 3);
    add_background_object(create_thstone11_3108(1088, 472), 3);
    add_background_object(create_thstone11_3108(1216, 472), 3);
    add_background_object(create_thstone11_3108(1344, 472), 3);
    add_background_object(create_thstone11_3108(1472, 472), 3);
    add_background_object(create_thstone11_3108(1600, 472), 3);
    add_background_object(create_thstone11_3108(576, 472), 3);
    add_background_object(create_thstone11_3108(64, 472), 3);
    add_background_object(create_thstone11_3108(320, 472), 3);
    add_background_object(create_thstone11_3108(192, 472), 3);
    add_background_object(create_thstone11_3108(-64, 472), 3);
    add_background_object(create_thstone11_3108(448, 344), 3);
    add_background_object(create_thstone11_3108(704, 344), 3);
    add_background_object(create_thstone11_3108(832, 344), 3);
    add_background_object(create_thstone11_3108(960, 344), 3);
    add_background_object(create_thstone11_3108(1088, 344), 3);
    add_background_object(create_thstone11_3108(1216, 344), 3);
    add_background_object(create_thstone11_3108(1344, 344), 3);
    add_background_object(create_thstone11_3108(1472, 344), 3);
    add_background_object(create_thstone11_3108(1600, 344), 3);
    add_background_object(create_thstone11_3108(576, 344), 3);
    add_background_object(create_thstone11_3108(64, 344), 3);
    add_background_object(create_thstone11_3108(320, 344), 3);
    add_background_object(create_thstone11_3108(192, 344), 3);
    add_background_object(create_thstone11_3108(-64, 344), 3);
    add_background_object(create_thstone11_3108(448, 216), 3);
    add_background_object(create_thstone11_3108(704, 216), 3);
    add_background_object(create_thstone11_3108(832, 216), 3);
    add_background_object(create_thstone11_3108(960, 216), 3);
    add_background_object(create_thstone11_3108(1088, 216), 3);
    add_background_object(create_thstone11_3108(1216, 216), 3);
    add_background_object(create_thstone11_3108(1344, 216), 3);
    add_background_object(create_thstone11_3108(1472, 216), 3);
    add_background_object(create_thstone11_3108(1600, 216), 3);
    add_background_object(create_thstone11_3108(576, 216), 3);
    add_background_object(create_thstone11_3108(64, 216), 3);
    add_background_object(create_thstone11_3108(320, 216), 3);
    add_background_object(create_thstone11_3108(192, 216), 3);
    add_background_object(create_thstone11_3108(-64, 216), 3);
    add_background_object(create_thstone11_3108(448, 88), 3);
    add_background_object(create_thstone11_3108(704, 88), 3);
    add_background_object(create_thstone11_3108(832, 88), 3);
    add_background_object(create_thstone11_3108(960, 88), 3);
    add_background_object(create_thstone11_3108(1088, 88), 3);
    add_background_object(create_thstone11_3108(1216, 88), 3);
    add_background_object(create_thstone11_3108(1344, 88), 3);
    add_background_object(create_thstone11_3108(1472, 88), 3);
    add_background_object(create_thstone11_3108(1600, 88), 3);
    add_background_object(create_thstone11_3108(576, 88), 3);
    add_background_object(create_thstone11_3108(64, 88), 3);
    add_background_object(create_thstone11_3108(320, 88), 3);
    add_background_object(create_thstone11_3108(192, 88), 3);
    add_background_object(create_thstone11_3108(-64, 88), 3);
    add_background_object(create_thstone11_3108(1728, -40), 3);
    add_background_object(create_thstone11_3108(1856, -40), 3);
    add_background_object(create_thstone11_3108(448, -40), 3);
    add_background_object(create_thstone11_3108(704, -40), 3);
    add_background_object(create_thstone11_3108(832, -40), 3);
    add_background_object(create_thstone11_3108(960, -40), 3);
    add_background_object(create_thstone11_3108(1088, -40), 3);
    add_background_object(create_thstone11_3108(1216, -40), 3);
    add_background_object(create_thstone11_3108(1344, -40), 3);
    add_background_object(create_thstone11_3108(1472, -40), 3);
    add_background_object(create_thstone11_3108(1600, -40), 3);
    add_background_object(create_thstone11_3108(576, -40), 3);
    add_background_object(create_thstone11_3108(64, -40), 3);
    add_background_object(create_thstone11_3108(320, -40), 3);
    add_background_object(create_thstone11_3108(192, -40), 3);
    add_background_object(create_thstone11_3108(-64, -40), 3);
    add_background_object(create_thstone3_3113(2624, 280), 3);
    add_background_object(create_thstone3_3113(2624, 216), 3);
    add_background_object(create_thstone3_3113(2624, 152), 3);
    add_background_object(create_thstone3_3113(2624, 88), 3);
    add_background_object(create_thstone3_3113(2624, 24), 3);
    add_background_object(create_thstone3_3113(2624, -40), 3);
    add_background_object(create_thwood5_3167(2656, 344), 3);
    add_background_object(create_thstone11_3108(6208, 352), 3);
    add_background_object(create_thstone11_3108(6080, 352), 3);
    add_background_object(create_thstone11_3108(6336, 352), 3);
    add_background_object(create_thstone3_3113(6176, 416), 3);
    add_background_object(create_thstone4_3109(6208, 416), 3);
    add_background_object(create_thstone3_3113(6176, 352), 3);
    add_background_object(create_thstone4_3109(6208, 352), 3);
    add_background_object(create_thstone11_3108(6208, 224), 3);
    add_background_object(create_thstone11_3108(6080, 224), 3);
    add_background_object(create_thstone11_3108(6336, 224), 3);
    add_background_object(create_thstone3_3113(6176, 288), 3);
    add_background_object(create_thstone4_3109(6208, 288), 3);
    add_background_object(create_thstone3_3113(6176, 224), 3);
    add_background_object(create_thstone4_3109(6208, 224), 3);
    add_background_object(create_thstone11_3108(6208, 96), 3);
    add_background_object(create_thstone11_3108(6080, 96), 3);
    add_background_object(create_thstone11_3108(6336, 96), 3);
    add_background_object(create_thstone3_3113(6176, 160), 3);
    add_background_object(create_thstone4_3109(6208, 160), 3);
    add_background_object(create_thstone3_3113(6176, 96), 3);
    add_background_object(create_thstone4_3109(6208, 96), 3);
    add_background_object(create_thstone11_3108(6208, -32), 3);
    add_background_object(create_thstone11_3108(6080, -32), 3);
    add_background_object(create_thstone11_3108(6336, -32), 3);
    add_background_object(create_thstone3_3113(6176, 32), 3);
    add_background_object(create_thstone4_3109(6208, 32), 3);
    add_background_object(create_thstone3_3113(6176, -32), 3);
    add_background_object(create_thstone4_3109(6208, -32), 3);
    add_background_object(create_thstone11_3108(11472, 88), 3);
    add_background_object(create_thstone11_3108(11216, 88), 3);
    add_background_object(create_thstone11_3108(11344, 88), 3);
    add_background_object(create_thstone4_3109(11184, 152), 3);
    add_background_object(create_thstone4_3109(11184, 88), 3);
    add_background_object(create_thstone11_3108(11472, -40), 3);
    add_background_object(create_thstone11_3108(11216, -40), 3);
    add_background_object(create_thstone11_3108(11344, -40), 3);
    add_background_object(create_thstone4_3109(11184, 24), 3);
    add_background_object(create_thstone4_3109(11184, -40), 3);
    add_background_object(create_thstone11_3108(11024, 88), 3);
    add_background_object(create_thstone3_3113(11152, 152), 3);
    add_background_object(create_thstone3_3113(11152, 88), 3);
    add_background_object(create_thstone11_3108(10640, 88), 3);
    add_background_object(create_thstone4_3109(10608, 152), 3);
    add_background_object(create_thstone4_3109(10608, 88), 3);
    add_background_object(create_thstone11_3108(10768, 88), 3);
    add_background_object(create_thstone11_3108(10896, 88), 3);
    add_background_object(create_thstone11_3108(11024, -40), 3);
    add_background_object(create_thstone3_3113(11152, 24), 3);
    add_background_object(create_thstone3_3113(11152, -40), 3);
    add_background_object(create_thstone11_3108(10640, -40), 3);
    add_background_object(create_thstone4_3109(10608, 24), 3);
    add_background_object(create_thstone4_3109(10608, -40), 3);
    add_background_object(create_thstone11_3108(10768, -40), 3);
    add_background_object(create_thstone11_3108(10896, -40), 3);
    add_background_object(create_thstone11_3108(11856, 88), 3);
    add_background_object(create_thstone11_3108(11984, 88), 3);
    add_background_object(create_thstone11_3108(11856, -40), 3);
    add_background_object(create_thstone11_3108(11984, -40), 3);
    add_background_object(create_thstone3_3113(12112, 152), 3);
    add_background_object(create_thstone3_3113(12112, 88), 3);
    add_background_object(create_thstone3_3113(12112, 24), 3);
    add_background_object(create_thstone3_3113(12112, -40), 3);
    add_background_object(create_thstone11_3108(11728, 600), 3);
    add_background_object(create_thstone11_3108(11600, 600), 3);
    add_background_object(create_thstone11_3108(11728, 472), 3);
    add_background_object(create_thstone11_3108(11600, 472), 3);
    add_background_object(create_thstone11_3108(11728, 344), 3);
    add_background_object(create_thstone11_3108(11600, 344), 3);
    add_background_object(create_thstone11_3108(11728, 216), 3);
    add_background_object(create_thstone11_3108(11600, 216), 3);
    add_background_object(create_thstone11_3108(11728, 88), 3);
    add_background_object(create_thstone11_3108(11600, 88), 3);
    add_background_object(create_thstone11_3108(11728, -40), 3);
    add_background_object(create_thstone11_3108(11600, -40), 3);
    add_background_object(create_thstone4_3109(12144, -40), 3);
    add_background_object(create_thstone4_3109(12144, 24), 3);
    add_background_object(create_thstone11_3108(12176, -40), 3);
    add_background_object(create_thstone11_3108(12304, -40), 3);
    add_background_object(create_thstone11_3108(12432, -40), 3);
    add_background_object(create_thstone11_3108(12560, -40), 3);
    add_background_object(create_thstone11_3108(12688, -40), 3);
    add_object(create_playerstartingpoint_375(101, 1637), 3);
    add_object(create_enemymetalpup_3172(495, 1644), 3);
    add_object(create_enemytotematic_3126(5032, 1624), 3);
    add_object(create_enemytotematic_3126(5032, 1592), 3);
    add_object(create_enemyshockpuppet_3173(1151, 1136), 3);
    add_object(create_laddertop_374(1228, 1551), 3);
    add_object(create_laddertop_374(1556, 1551), 3);
    add_object(create_enemybladeorbiterleft_3174(684, 1556), 3);
    add_object(create_enemybladeorbiterright_3175(723, 1556), 3);
    add_object(create_enemybladeorbiter_3176(704, 1576), 3);
    add_object(create_enemybladeorbiterleft_3174(940, 1492), 3);
    add_object(create_enemybladeorbiterright_3175(979, 1492), 3);
    add_object(create_enemybladeorbiter_3176(960, 1512), 3);
    add_object(create_enemybladeorbiterleft_3174(1292, 1604), 3);
    add_object(create_enemybladeorbiterright_3175(1331, 1604), 3);
    add_object(create_enemybladeorbiter_3176(1312, 1624), 3);
    add_object(create_enemybladeorbiterleft_3174(1468, 1388), 3);
    add_object(create_enemybladeorbiterright_3175(1507, 1388), 3);
    add_object(create_enemybladeorbiter_3176(1488, 1408), 3);
    add_object(create_hazardshuriken_3177(2384, 1472), 3);
    add_object(create_hazardshurikenbase_3178(2384, 1472), 3);
    add_object(create_hazardshurikenturn_3179(2176, 1472), 3);
    add_object(create_enemymetalpup_3172(943, 1420), 3);
    add_object(create_enemylimiter_367(869, 1418), 3);
    add_object(create_enemylimiter_367(1053, 1418), 3);
    add_object(create_hazardshurikenturn_3179(2176, 1568), 3);
    add_object(create_hazardshurikenturn_3179(2464, 1568), 3);
    add_object(create_hazardshurikenturn_3179(2464, 1472), 3);
    add_object(create_hazardshuriken_3177(1992, 1568), 3);
    add_object(create_hazardshurikenbase_3178(1992, 1568), 3);
    add_object(create_hazardshurikenturn_3179(1920, 1568), 3);
    add_object(create_hazardshurikenturn_3179(1920, 1664), 3);
    add_object(create_hazardshurikenturn_3179(2144, 1664), 3);
    add_object(create_hazardshurikenturn_3179(2144, 1568), 3);
    add_object(create_gimmickhangingidlesensor_758(1033, 1040), 3);
    add_object(create_gimmickhangingidlesensor_758(1137, 1040), 3);
    add_object(create_gimmickhangingidlesensor_758(1241, 1040), 3);
    add_object(create_gimmickhangingidlesensor_758(1345, 1040), 3);
    add_object(create_gimmickhangingidlesensor_758(1961, 1352), 3);
    add_object(create_levelhideoutplatform1_3180(2160, 1232), 3);
    add_object(create_levelhideoutplatformflame_3181(2160, 1296), 3);
    add_object(create_levelhideoutplatform1_3180(2272, 1096), 3);
    add_object(create_levelhideoutplatformflame_3181(2272, 1160), 3);
    add_object(create_hazardspikesright_3143(2016, 952), 3);
    add_object(create_hazardspikesright_3143(2016, 920), 3);
    add_object(create_hazardspikesright_3143(2016, 888), 3);
    add_object(create_hazardspikesright_3143(2016, 856), 3);
    add_object(create_hazardspikesright_3143(2016, 824), 3);
    add_object(create_hazardspikesright_3143(2016, 792), 3);
    add_object(create_hazardspikesright_3143(2016, 760), 3);
    add_object(create_hazardspikesright_3143(2016, 728), 3);
    add_object(create_levelhideoutplatform1_3180(2160, 824), 3);
    add_object(create_levelhideoutplatformflame_3181(2160, 888), 3);
    add_object(create_levelhideoutplatform1_3180(2312, 632), 3);
    add_object(create_levelhideoutplatformflame_3181(2312, 696), 3);
    add_object(create_hazardspikesright_3143(2016, 696), 3);
    add_object(create_hazardspikesright_3143(2016, 664), 3);
    add_object(create_hazardspikesright_3143(2016, 632), 3);
    add_object(create_hazardspikesright_3143(2144, 440), 3);
    add_object(create_hazardspikesright_3143(2144, 408), 3);
    add_object(create_hazardspikesright_3143(2144, 376), 3);
    add_object(create_hazardspikesleft_3142(2400, 1320), 3);
    add_object(create_hazardspikesleft_3142(2400, 1288), 3);
    add_object(create_hazardspikesleft_3142(2400, 1256), 3);
    add_object(create_hazardspikesleft_3142(2400, 1224), 3);
    add_object(create_hazardspikesleft_3142(2400, 1192), 3);
    add_object(create_hazardspikesleft_3142(2400, 1160), 3);
    add_object(create_hazardspikesleft_3142(2400, 824), 3);
    add_object(create_hazardspikesleft_3142(2400, 792), 3);
    add_object(create_hazardspikesleft_3142(2400, 760), 3);
    add_object(create_hazardspikesleft_3142(2400, 728), 3);
    add_object(create_hazardspikesleft_3142(2400, 696), 3);
    add_object(create_hazardspikesright_3143(2016, 568), 3);
    add_object(create_hazardspikesright_3143(2016, 536), 3);
    add_object(create_hazardspikesright_3143(2016, 504), 3);
    add_object(create_hazardspikesright_3143(2016, 600), 3);
    add_object(create_enemylimiter_367(2701, 618), 3);
    add_object(create_enemylimiter_367(2877, 618), 3);
    add_object(create_enemymetalpup_3172(2775, 620), 3);
    add_object(create_yellowspringup_451(2064, 1424), 3);
    add_object(create_objectcrystal_296(2997, 586), 3);
    add_object(create_objectcrystal_296(2965, 570), 3);
    add_object(create_objectcrystal_296(2925, 562), 3);
    add_object(create_objectcrystal_296(2885, 562), 3);
    add_object(create_monitorcrate_426(1272, 1496), 3);
    add_object(create_monitorcrate_426(1424, 1720), 3);
    add_object(create_monitorcrate_426(1456, 1720), 3);
    add_object(create_monitorcrate_426(1488, 1720), 3);
    add_object(create_monitorcrate_426(1760, 1104), 3);
    add_object(create_monitorcrate_426(1728, 1104), 3);
    add_object(create_gimmickbarrel_3182(3016, 656), 3);
    add_object(create_gimmickbarrel_3182(2648, 1072), 3);
    add_object(create_enemymetalpup_3172(3063, 1100), 3);
    add_object(create_enemymetalpup_3172(3407, 1100), 3);
    add_object(create_enemylimiter_367(2893, 1098), 3);
    add_object(create_enemylimiter_367(3181, 1098), 3);
    add_object(create_enemylimiter_367(3229, 1098), 3);
    add_object(create_enemylimiter_367(3581, 1098), 3);
    add_object(create_objectcrystal_296(4237, 1194), 3);
    add_object(create_objectcrystal_296(4269, 1178), 3);
    add_object(create_objectcrystal_296(4301, 1162), 3);
    add_object(create_objectcrystal_296(4333, 1146), 3);
    add_object(create_objectcrystal_296(4365, 1130), 3);
    add_object(create_objectcrystal_296(4397, 1114), 3);
    add_object(create_objectcrystal_296(4429, 1098), 3);
    add_object(create_objectcrystal_296(4461, 1082), 3);
    add_object(create_objectcrystal_296(4173, 1226), 3);
    add_object(create_objectcrystal_296(4205, 1210), 3);
    add_object(create_objectpetal_319(4209, 1449), 3);
    add_object(create_objectpetal_319(4273, 1425), 3);
    add_object(create_objectpetal_319(4345, 1489), 3);
    add_object(create_objectpetal_319(4401, 1449), 3);
    add_object(create_objectpetal_319(4457, 1401), 3);
    add_object(create_objectpetal_319(4497, 1441), 3);
    add_object(create_enemymetalpup_3172(4199, 908), 3);
    add_object(create_enemylimiter_367(4077, 906), 3);
    add_object(create_enemylimiter_367(4325, 906), 3);
    add_object(create_monitorcrate_426(3424, 1256), 3);
    add_object(create_monitorcrate_426(3360, 1256), 3);
    add_object(create_monitorkeystone_581(3392, 1256), 3);
    add_object(create_monitorwoodshield_342(3296, 1256), 3);
    add_object(create_enemytotematic_3126(4976, 1624), 3);
    add_object(create_enemytotematic_3126(4976, 1592), 3);
    add_object(create_enemytotematic_3126(4920, 1624), 3);
    add_object(create_enemytotematic_3126(4920, 1592), 3);
    add_object(create_enemytotematic_3126(4864, 1624), 3);
    add_object(create_enemytotematic_3126(4864, 1592), 3);
    add_object(create_enemytotematic_3126(4800, 1624), 3);
    add_object(create_enemytotematic_3126(4800, 1592), 3);
    add_object(create_enemytotematic_3126(4744, 1624), 3);
    add_object(create_enemytotematic_3126(4744, 1592), 3);
    add_object(create_enemytotematic_3126(4688, 1624), 3);
    add_object(create_enemytotematic_3126(4688, 1592), 3);
    add_object(create_enemytotematic_3126(5952, 1576), 3);
    add_object(create_enemytotematic_3126(5952, 1544), 3);
    add_object(create_enemytotematic_3126(5952, 1512), 3);
    add_object(create_enemytotematic_3126(5896, 1576), 3);
    add_object(create_enemytotematic_3126(5896, 1544), 3);
    add_object(create_enemytotematic_3126(5896, 1512), 3);
    add_object(create_enemytotematic_3126(5896, 1480), 3);
    add_object(create_enemytotematic_3126(5896, 1448), 3);
    add_object(create_enemytotematic_3126(5896, 1416), 3);
    add_object(create_enemytotematic_3126(5952, 1480), 3);
    add_object(create_enemytotematic_3126(5952, 1448), 3);
    add_object(create_enemytotematic_3126(6008, 1576), 3);
    add_object(create_enemytotematic_3126(6008, 1544), 3);
    add_object(create_enemytotematic_3126(6008, 1512), 3);
    add_object(create_enemytotematic_3126(6008, 1480), 3);
    add_object(create_enemytotematic_3126(6120, 1576), 3);
    add_object(create_enemytotematic_3126(6120, 1544), 3);
    add_object(create_enemytotematic_3126(6120, 1512), 3);
    add_object(create_enemytotematic_3126(6064, 1576), 3);
    add_object(create_enemytotematic_3126(6064, 1544), 3);
    add_object(create_enemytotematic_3126(6064, 1512), 3);
    add_object(create_enemytotematic_3126(6064, 1480), 3);
    add_object(create_enemytotematic_3126(6064, 1448), 3);
    add_object(create_enemytotematic_3126(6064, 1416), 3);
    add_object(create_enemytotematic_3126(6120, 1480), 3);
    add_object(create_enemytotematic_3126(6120, 1448), 3);
    add_object(create_enemytotematic_3126(6176, 1576), 3);
    add_object(create_enemytotematic_3126(6176, 1544), 3);
    add_object(create_enemytotematic_3126(6176, 1512), 3);
    add_object(create_enemytotematic_3126(6176, 1480), 3);
    add_object(create_enemytotematic_3126(4840, 1096), 3);
    add_object(create_enemytotematic_3126(4840, 1064), 3);
    add_object(create_enemytotematic_3126(4784, 1096), 3);
    add_object(create_enemytotematic_3126(4784, 1064), 3);
    add_object(create_enemytotematic_3126(4728, 1096), 3);
    add_object(create_enemytotematic_3126(4728, 1064), 3);
    add_object(create_enemytotematic_3126(3840, 1496), 3);
    add_object(create_enemytotematic_3126(3840, 1464), 3);
    add_object(create_enemytotematic_3126(3784, 1496), 3);
    add_object(create_enemytotematic_3126(3784, 1464), 3);
    add_object(create_enemytotematic_3126(3728, 1496), 3);
    add_object(create_enemytotematic_3126(3728, 1464), 3);
    add_object(create_enemytotematic_3126(3672, 1496), 3);
    add_object(create_enemytotematic_3126(3672, 1464), 3);
    add_object(create_objectcrystal_296(3997, 842), 3);
    add_object(create_objectcrystal_296(4029, 826), 3);
    add_object(create_objectcrystal_296(3933, 874), 3);
    add_object(create_objectcrystal_296(3965, 858), 3);
    add_object(create_objectcrystal_296(2525, 978), 3);
    add_object(create_objectcrystal_296(2533, 1002), 3);
    add_object(create_objectcrystal_296(2525, 1026), 3);
    add_object(create_objectcrystal_296(2533, 1050), 3);
    add_object(create_enemyshockpuppet_3173(6255, 1520), 3);
    add_object(create_objectpetal_319(5153, 129), 3);
    add_object(create_objectpetal_319(5089, 129), 3);
    add_object(create_objectpetal_319(5153, 193), 3);
    add_object(create_objectpetal_319(5089, 193), 3);
    add_object(create_objectpetal_319(5153, 257), 3);
    add_object(create_objectpetal_319(5089, 257), 3);
    add_object(create_objectpetal_319(5153, 321), 3);
    add_object(create_objectpetal_319(5089, 321), 3);
    add_object(create_enemytotematic_3126(4632, 1624), 3);
    add_object(create_enemytotematic_3126(4632, 1592), 3);
    add_object(create_monitorkeystone_581(4912, 1368), 3);
    add_object(create_monitorkeystone_581(4944, 1368), 3);
    add_object(create_enemyshockpuppet_3173(5087, 872), 3);
    add_object(create_enemybladeorbiterleft_3174(5388, 1020), 3);
    add_object(create_enemybladeorbiterright_3175(5427, 1020), 3);
    add_object(create_enemybladeorbiter_3176(5408, 1040), 3);
    add_object(create_objectcrystal_296(5109, 1274), 3);
    add_object(create_objectcrystal_296(5157, 1298), 3);
    add_object(create_objectcrystal_296(5205, 1322), 3);
    add_object(create_objectcrystal_296(5253, 1346), 3);
    add_object(create_objectcrystal_296(5301, 1370), 3);
    add_object(create_hazardshuriken_3177(6536, 1144), 3);
    add_object(create_hazardshurikenbase_3178(6536, 1144), 3);
    add_object(create_hazardshurikenturn_3179(6472, 1144), 3);
    add_object(create_hazardshurikenturn_3179(6472, 1336), 3);
    add_object(create_hazardshurikenturn_3179(6600, 1336), 3);
    add_object(create_hazardshurikenturn_3179(6600, 1144), 3);
    add_object(create_monitorbomb_582(1696, 1104), 3);
    add_object(create_monitorbomb_582(1792, 1104), 3);
    add_object(create_monitorbomb_582(1728, 1264), 3);
    add_object(create_monitorbomb_582(1760, 1264), 3);
    add_object(create_monitorbomb_582(5296, 1120), 3);
    add_object(create_monitorbomb_582(5264, 1120), 3);
    add_object(create_monitorbomb_582(5232, 1120), 3);
    add_object(create_monitorbomb_582(5200, 1120), 3);
    add_object(create_monitorbomb_582(5168, 1120), 3);
    add_object(create_monitorbomb_582(5328, 1120), 3);
    add_object(create_monitorbomb_582(5360, 1120), 3);
    add_object(create_monitorbomb_582(5392, 1120), 3);
    add_object(create_monitorearthshield_343(6200, 1264), 3);
    add_object(create_levelhideoutplatform1_3180(6704, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6704, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6768, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6768, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6832, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6832, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6896, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6896, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6736, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6736, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6800, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6800, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6864, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6864, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6928, 1592), 3);
    add_object(create_levelhideoutplatformflame_3181(6928, 1656), 3);
    add_object(create_levelhideoutplatform1_3180(6960, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(6960, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(7024, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(7024, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(7088, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(7088, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(7152, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(7152, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(6992, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(6992, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(7056, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(7056, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(7120, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(7120, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(7184, 1528), 3);
    add_object(create_levelhideoutplatformflame_3181(7184, 1592), 3);
    add_object(create_levelhideoutplatform1_3180(6944, 1224), 3);
    add_object(create_levelhideoutplatformflame_3181(6944, 1288), 3);
    add_object(create_levelhideoutplatform1_3180(7024, 1224), 3);
    add_object(create_levelhideoutplatformflame_3181(7024, 1288), 3);
    add_object(create_levelhideoutplatform1_3180(7104, 1224), 3);
    add_object(create_levelhideoutplatformflame_3181(7104, 1288), 3);
    add_object(create_levelhideoutplatform1_3180(7184, 1224), 3);
    add_object(create_levelhideoutplatformflame_3181(7184, 1288), 3);
    add_object(create_levelhideoutplatform1_3180(6944, 968), 3);
    add_object(create_levelhideoutplatformflame_3181(6944, 1032), 3);
    add_object(create_levelhideoutplatform1_3180(7024, 968), 3);
    add_object(create_levelhideoutplatformflame_3181(7024, 1032), 3);
    add_object(create_levelhideoutplatform1_3180(7104, 968), 3);
    add_object(create_levelhideoutplatformflame_3181(7104, 1032), 3);
    add_object(create_levelhideoutplatform1_3180(7184, 968), 3);
    add_object(create_levelhideoutplatformflame_3181(7184, 1032), 3);
    add_object(create_objectcrystal_296(5005, 818), 3);
    add_object(create_objectcrystal_296(5005, 778), 3);
    add_object(create_objectcrystal_296(5005, 706), 3);
    add_object(create_objectcrystal_296(5005, 666), 3);
    add_object(create_objectcrystal_296(5005, 594), 3);
    add_object(create_objectcrystal_296(5005, 554), 3);
    add_object(create_objectcrystal_296(5005, 482), 3);
    add_object(create_objectcrystal_296(5005, 442), 3);
    add_object(create_yellowspringupright_450(5568, 768), 3);
    add_object(create_yellowspringupright_450(5600, 768), 3);
    add_object(create_yellowspringupright_450(5632, 768), 3);
    add_object(create_objectcrystal_296(6125, 746), 3);
    add_object(create_objectcrystal_296(6125, 794), 3);
    add_object(create_objectcrystal_296(6125, 842), 3);
    add_object(create_objectcrystal_296(6125, 890), 3);
    add_object(create_enemyshockpuppet_3173(5567, 472), 3);
    add_object(create_hazardspikesup_3141(5696, 864), 3);
    add_object(create_hazardspikesup_3141(5728, 864), 3);
    add_object(create_hazardspikesup_3141(5760, 864), 3);
    add_object(create_hazardspikesup_3141(5792, 864), 3);
    add_object(create_hazardspikesup_3141(5824, 864), 3);
    add_object(create_hazardspikesup_3141(5856, 864), 3);
    add_object(create_redspringupright_455(6296, 848), 3);
    add_object(create_hazardspikesup_3141(5888, 864), 3);
    add_object(create_hazardspikesup_3141(5920, 864), 3);
    add_object(create_hazardshuriken_3177(6632, 896), 3);
    add_object(create_hazardshurikenbase_3178(6632, 896), 3);
    add_object(create_hazardshurikenturn_3179(6424, 896), 3);
    add_object(create_hazardshurikenturn_3179(6424, 992), 3);
    add_object(create_hazardshurikenturn_3179(6712, 992), 3);
    add_object(create_hazardshurikenturn_3179(6712, 896), 3);
    add_object(create_objectcrystal_296(5549, 418), 3);
    add_object(create_objectcrystal_296(5589, 418), 3);
    add_object(create_objectcrystal_296(5549, 546), 3);
    add_object(create_objectcrystal_296(5589, 546), 3);
    add_object(create_objectcrystal_296(5517, 514), 3);
    add_object(create_objectcrystal_296(5621, 514), 3);
    add_object(create_objectcrystal_296(5517, 450), 3);
    add_object(create_objectcrystal_296(5621, 450), 3);
    add_object(create_objectcrystal_296(6981, 930), 3);
    add_object(create_objectcrystal_296(6981, 1010), 3);
    add_object(create_objectcrystal_296(6981, 970), 3);
    add_object(create_objectcrystal_296(7061, 930), 3);
    add_object(create_objectcrystal_296(7061, 1010), 3);
    add_object(create_objectcrystal_296(7061, 970), 3);
    add_object(create_objectcrystal_296(7141, 930), 3);
    add_object(create_objectcrystal_296(7141, 1010), 3);
    add_object(create_objectcrystal_296(7141, 970), 3);
    add_object(create_objectcrystal_296(6981, 1186), 3);
    add_object(create_objectcrystal_296(6981, 1266), 3);
    add_object(create_objectcrystal_296(6981, 1226), 3);
    add_object(create_objectcrystal_296(7061, 1186), 3);
    add_object(create_objectcrystal_296(7061, 1266), 3);
    add_object(create_objectcrystal_296(7061, 1226), 3);
    add_object(create_objectcrystal_296(7141, 1186), 3);
    add_object(create_objectcrystal_296(7141, 1266), 3);
    add_object(create_objectcrystal_296(7141, 1226), 3);
    add_object(create_levelhideoutplatform1_3180(8512, 728), 3);
    add_object(create_levelhideoutplatformflame_3181(8512, 792), 3);
    add_object(create_gimmickbarrel_3182(10072, 632), 3);
    add_object(create_enemytotematic_3126(10096, 1016), 3);
    add_object(create_enemytotematic_3126(10096, 984), 3);
    add_object(create_enemytotematic_3126(10040, 1016), 3);
    add_object(create_enemytotematic_3126(10040, 984), 3);
    add_object(create_enemytotematic_3126(9984, 1016), 3);
    add_object(create_enemytotematic_3126(9984, 984), 3);
    add_object(create_enemytotematic_3126(9928, 1016), 3);
    add_object(create_enemytotematic_3126(9928, 984), 3);
    add_object(create_enemytotematic_3126(9344, 1112), 3);
    add_object(create_enemytotematic_3126(9344, 1080), 3);
    add_object(create_enemytotematic_3126(9288, 1112), 3);
    add_object(create_enemytotematic_3126(9288, 1080), 3);
    add_object(create_enemytotematic_3126(9232, 1112), 3);
    add_object(create_enemytotematic_3126(9232, 1080), 3);
    add_object(create_enemytotematic_3126(9176, 1112), 3);
    add_object(create_enemytotematic_3126(9176, 1080), 3);
    add_object(create_objectcrystal_296(9517, 658), 3);
    add_object(create_objectcrystal_296(9501, 674), 3);
    add_object(create_objectcrystal_296(9485, 690), 3);
    add_object(create_objectcrystal_296(9469, 706), 3);
    add_object(create_objectcrystal_296(9453, 722), 3);
    add_object(create_yellowspringup_451(9584, 1128), 3);
    add_object(create_yellowspringup_451(9616, 1128), 3);
    add_object(create_yellowspringup_451(9648, 1128), 3);
    add_object(create_yellowspringup_451(9680, 1128), 3);
    add_object(create_yellowspringup_451(9712, 1128), 3);
    add_object(create_enemymetalpup_3172(8975, 676), 3);
    add_object(create_enemylimiter_367(8837, 674), 3);
    add_object(create_enemylimiter_367(9141, 674), 3);
    add_object(create_enemybladeorbiterleft_3174(8884, 804), 3);
    add_object(create_enemybladeorbiterright_3175(8923, 804), 3);
    add_object(create_enemybladeorbiter_3176(8904, 824), 3);
    add_object(create_enemybladeorbiterleft_3174(9028, 804), 3);
    add_object(create_enemybladeorbiterright_3175(9067, 804), 3);
    add_object(create_enemybladeorbiter_3176(9048, 824), 3);
    add_object(create_enemyshockpuppet_3173(10511, 1152), 3);
    add_object(create_enemyshockpuppet_3173(10655, 1152), 3);
    add_object(create_enemyshockpuppet_3173(9879, 616), 3);
    add_object(create_gimmickhangingidlesensor_758(9817, 760), 3);
    add_object(create_gimmickhangingidlesensor_758(9921, 760), 3);
    add_object(create_gimmickhangingidlesensor_758(10025, 760), 3);
    add_object(create_gimmickhangingidlesensor_758(10129, 760), 3);
    add_object(create_objectcrystal_296(9925, 922), 3);
    add_object(create_objectcrystal_296(9981, 922), 3);
    add_object(create_objectcrystal_296(10037, 922), 3);
    add_object(create_objectcrystal_296(10093, 922), 3);
    add_object(create_enemymetalpup_3172(4127, 1628), 3);
    add_object(create_enemylimiter_367(4621, 1626), 3);
    add_object(create_enemylimiter_367(4029, 1626), 3);
    add_object(create_enemymetalpup_3172(4503, 1628), 3);
    add_object(create_enemyrocketpuncher_3183(11160, 1184), 3);
    add_object(create_enemyrocketpuncherhand_3184(11136, 1200), 3);
    add_object(create_enemyrocketpunchershield_3185(11192, 1184), 3);
    add_object(create_enemyrocketpuncher_3183(6224, 1392), 3);
    add_object(create_enemyrocketpuncherhand_3184(6200, 1408), 3);
    add_object(create_enemyrocketpunchershield_3185(6256, 1392), 3);
    add_object(create_enemyrocketpuncher_3183(6560, 1504), 3);
    add_object(create_enemyrocketpuncherhand_3184(6536, 1520), 3);
    add_object(create_enemyrocketpunchershield_3185(6592, 1504), 3);
    add_object(create_enemytotematic_3126(6120, 1416), 3);
    add_object(create_enemytotematic_3126(6064, 1384), 3);
    add_object(create_enemytotematic_3126(6120, 1384), 3);
    add_object(create_enemyrocketpuncher_3183(7488, 704), 3);
    add_object(create_enemyrocketpuncherhand_3184(7464, 720), 3);
    add_object(create_enemyrocketpunchershield_3185(7520, 704), 3);
    add_object(create_effectrocketpuncherwarning_3186(7484, 656), 3);
    add_object(create_effectrocketpuncherwarning_3186(6220, 1344), 3);
    add_object(create_effectrocketpuncherwarning_3186(6556, 1456), 3);
    add_object(create_effectrocketpuncherwarning_3186(11156, 1136), 3);
    add_object(create_monitorcrate_426(11312, 1192), 3);
    add_object(create_monitorbomb_582(11280, 1192), 3);
    add_object(create_monitorbomb_582(11248, 1192), 3);
    add_object(create_monitorbomb_582(11456, 1144), 3);
    add_object(create_monitorbomb_582(11488, 1144), 3);
    add_object(create_monitorbomb_582(11520, 1144), 3);
    add_object(create_enemyrocketpuncher_3183(11672, 1136), 3);
    add_object(create_enemyrocketpuncherhand_3184(11648, 1152), 3);
    add_object(create_enemyrocketpunchershield_3185(11704, 1136), 3);
    add_object(create_effectrocketpuncherwarning_3186(11668, 1088), 3);
    add_object(create_monitorbomb_582(11552, 1144), 3);
    add_object(create_monitorbomb_582(11736, 1112), 3);
    add_object(create_monitorbomb_582(11768, 1112), 3);
    add_object(create_monitorbomb_582(11800, 1112), 3);
    add_object(create_monitorbomb_582(11584, 1144), 3);
    add_object(create_redspringupright_455(12272, 1144), 3);
    add_object(create_redspringupright_455(12304, 1144), 3);
    add_object(create_objectfuel_547(6028, 724), 3);
    add_object(create_enemylimiter_367(613, 1642), 3);
    add_object(create_enemylimiter_367(245, 1642), 3);
    add_object(create_levelthcollapsingplatform_3187(9600, 456), 3);
    add_object(create_levelthcollapsingplatform_3187(9728, 456), 3);
    add_object(create_levelthcollapsingplatform_3187(1616, 1400), 3);
    add_object(create_objectpetal_319(1721, 1385), 3);
    add_object(create_objectpetal_319(1681, 1385), 3);
    add_object(create_objectpetal_319(1641, 1385), 3);
    add_object(create_levelthcollapsingplatform_3187(6208, 992), 3);
    add_object(create_objectcrystal_296(8093, 522), 3);
    add_object(create_objectcrystal_296(8109, 538), 3);
    add_object(create_objectcrystal_296(8125, 522), 3);
    add_object(create_objectcrystal_296(8141, 538), 3);
    add_object(create_objectcrystal_296(8157, 522), 3);
    add_object(create_objectcrystal_296(8173, 538), 3);
    add_object(create_objectcrystal_296(8189, 522), 3);
    add_object(create_levelthcollapsingplatform_3187(12368, 728), 3);
    add_object(create_levelthcollapsingplatform_3187(12144, 648), 3);
    add_object(create_objectpetal_319(12161, 625), 3);
    add_object(create_objectpetal_319(12193, 625), 3);
    add_object(create_objectpetal_319(12225, 625), 3);
    add_object(create_objectpetal_319(12257, 625), 3);
    add_object(create_objectcodec_371(2530, 1629), 3);
    add_object(create_objectcodec_371(1762, 1205), 3);
    add_object(create_objectcodec_371(4994, 1381), 3);
    add_object(create_objectcodec_371(8514, 541), 3);
    add_object(create_monitorkeystone_581(10992, 600), 3);
    add_object(create_monitorkeystone_581(11024, 600), 3);
    add_object(create_objectfuel_547(11124, 620), 3);
    add_background_object(create_thwood2_3157(6688, 1640), 4);
    add_background_object(create_thwood2_3157(6688, 1688), 4);
    add_background_object(create_thwood2_3157(6688, 1592), 4);
    add_background_object(create_thwood2_3157(6816, 1640), 4);
    add_background_object(create_thwood2_3157(6816, 1688), 4);
    add_background_object(create_thwood2_3157(6816, 1592), 4);
    add_background_object(create_thwood2_3157(6944, 1640), 4);
    add_background_object(create_thwood2_3157(6944, 1592), 4);
    add_background_object(create_thwood2_3157(7072, 1640), 4);
    add_background_object(create_thwood2_3157(7072, 1592), 4);
    add_background_object(create_thstone7_3120(7168, 1528), 4);
    add_background_object(create_thstone8_3121(6944, 1528), 4);
    add_background_object(create_thstone6_3118(6944, 1560), 4);
    add_background_object(create_thstone5_3119(7168, 1560), 4);
    add_background_object(create_thstone2_3115(6976, 1528), 4);
    add_background_object(create_thstone2_3115(7040, 1528), 4);
    add_background_object(create_thstone2_3115(7104, 1528), 4);
    add_background_object(create_thstone1_3114(6976, 1560), 4);
    add_background_object(create_thstone1_3114(7040, 1560), 4);
    add_background_object(create_thstone1_3114(7104, 1560), 4);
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
    add_object(create_hazardspikesup_3141(-208, 392), 5);
    add_object(create_hazardspikesdown_3129(-168, 392), 5);
    add_object(create_hazardspikesleft_3142(-128, 392), 5);
    add_object(create_hazardspikesright_3143(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_57, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_57, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_57, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_57, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_57, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_57, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_57, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_57, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_57, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_57, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_57, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_57, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_57, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_57, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_57, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_57, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_57, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_57, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_57, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_57, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_57, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_57, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_57, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_57, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_57, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_57, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_57, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_57, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_57, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_57, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_57, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_57, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_57, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_57, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_57, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_57, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_57, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_57, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_57, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_57, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_57, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_57, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_57, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_57, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_57, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_57, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_57, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_57, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_57, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_57, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_57, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_57, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_57, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_57, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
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
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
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
void Frames::event_func_13351()
{
    // event 1766_58
    {
        if (!(group_main_engine_1)) goto event_1766_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1766_58_end;
        FrameObject * single_instance_1766_58_0; single_instance_1766_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybikeninjamask_3194_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1766_58_0 == NULL)
                    single_instance_1766_58_0 = new_obj;
            }
        }
        if (single_instance_1766_58_0 == NULL) {
            single_instance_1766_58_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1766_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1766_58_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1766_58_0))->force_frame(45+((Active*)get_single(enemybikeninjamask_3194_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1766_58_end: ;
}
void Frames::loop_spawndebris_58()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_13133();
    event_func_13209();
    event_func_13351();
}
void Frames::event_func_13352()
{
    // event 2274_58
    {
        if (!(group_main_engine_1)) goto event_2274_58_end;
        if (!((global_values->get(4)) < (5))) goto event_2274_58_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_midboss_ogg_49, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2274_58_end: ;
}
void Frames::event_func_13353()
{
    // event 2275_58
    {
        if (!(group_main_engine_1)) goto event_2275_58_end;
        if (!((global_values->get(4)) >= (5))) goto event_2275_58_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss2_ogg_130, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2275_58_end: ;
}
void Frames::loop_play_music_4_58()
{
    event_func_13352();
    event_func_13353();
}
void Frames::event_func_13354()
{
    // event 1838_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1838_58_end;
        if (!((global_values->get(26)) == (0))) goto event_1838_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1838_58_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1838_58_end: ;
}
void Frames::event_func_13355()
{
    // event 1839_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1839_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1839_58_end: ;
}
void Frames::event_func_13356()
{
    // event 1840_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1840_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1840_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1840_58_end: ;
}
void Frames::event_func_13357()
{
    // event 1872_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1872_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1872_58_end: ;
}
void Frames::loop_voice_58()
{
    event_func_13354();
    event_func_13355();
    event_func_13356();
    event_func_13357();
}
void Frames::loop_wrapper_sound_hurt1_58(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_58(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_58(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_58(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_58(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_58(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_58(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_58(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_58(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_58(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_58(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_58(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_58(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_58(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_58(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_58(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_58(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_58(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_58(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_58();
}
void Frames::loop_wrapper_play_music_5_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_play_music_6_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_sound_go0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_58(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_sound_explode3_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_58(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_58(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_58(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_13358()
{
    // event 1555_58
    {
        if (!(group_main_engine_1)) goto event_1555_58_end;
        if (!((((Active*)get_instance(hazardshurikenturn_3179_instances))->get_x()) == (((Active*)foreach_instance_s)->get_x()))) goto event_1555_58_end;
        if (!((((Active*)get_instance(hazardshurikenturn_3179_instances))->get_y()) == (((Active*)foreach_instance_s)->get_y()))) goto event_1555_58_end;
        ((Active*)((Active*)foreach_instance_s))->alterables->values.set(0, (((Active*)foreach_instance_s)->alterables->values.get(0)+270)%MathHelper()%360);
        ((Active*)((Active*)foreach_instance_s))->set_x(((Active*)foreach_instance_s)->get_x()+cos_deg(((Active*)foreach_instance_s)->alterables->values.get(0))*((Active*)foreach_instance_s)->alterables->values.get(1));
        ((Active*)((Active*)foreach_instance_s))->set_y(((Active*)foreach_instance_s)->get_y()+sin_deg(((Active*)foreach_instance_s)->alterables->values.get(0))*((Active*)foreach_instance_s)->alterables->values.get(1)*-1);
    }
    event_1555_58_end: ;
}
void Frames::foreach_s_58()
{
    event_func_13358();
}
void Frames::event_func_13359()
{
    // event 1764_58
    {
        if (!(group_main_engine_1)) goto event_1764_58_end;
        if (((Active*)foreach_instance_biker)->is_near_border(-60)) goto event_1764_58_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1764_58_end;
        FrameObject * single_instance_1764_58_0; single_instance_1764_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust01_350(((Active*)foreach_instance_biker)->get_action_x() - ((Active*)foreach_instance_biker)->layer->off_x + 0, ((Active*)foreach_instance_biker)->get_action_y() - ((Active*)foreach_instance_biker)->layer->off_y + 0), ((Active*)foreach_instance_biker)->layer);
            if (single_instance_1764_58_0 == NULL)
                single_instance_1764_58_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1764_58_0))->get_movement()->set_speed(8);
        ((Active*)((Active*)single_instance_1764_58_0))->set_direction(get_direction_int(((Active*)single_instance_1764_58_0)->x, ((Active*)single_instance_1764_58_0)->y, ((Active*)foreach_instance_biker)->x + 0, ((Active*)foreach_instance_biker)->y + 9));
        ((Active*)((Active*)single_instance_1764_58_0))->set_direction(((Active*)single_instance_1764_58_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_1764_58_0))->set_scale(0.7);
    }
    event_1764_58_end: ;
}
void Frames::foreach_biker_58()
{
    event_func_13359();
}
void Frames::event_func_13360()
{
    // event 1743_58
    {
        if (!(group_main_engine_1)) goto event_1743_58_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(2))) goto event_1743_58_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)col_instance_1))->alterables->values.sub(0, 5);
    }
    event_1743_58_end: ;
}
void Frames::col_14_58()
{
    event_func_13360();
}
void Frames::test_collisions_58()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(gimmickbarrel_3182_instances, enemyrocketpunchershield_3185_instances, 1, 1, (EventFunction)&Frames::col_0_57);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_19, enemybikeninjamask_3194_instances, 2147483648, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(qualifier_19, qualifier_19, 536870912, 536870912, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 268435456, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(objectcrystal_296_instances, gimmickbarrel_3182_instances, 1, 2, (EventFunction)&Frames::col_5_57);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, enemybladeorbiterright_3175_instances, 67108864, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(enemybikeninjamask_3194_instances, enemyninjastar_3196_instances, 2, 1, (EventFunction)&Frames::col_14_58);
    test_collisions(qualifier_19, enemyrocketpuncherhand_3184_instances, 33554432, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 8, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, enemybladeorbiterleft_3174_instances, 8388608, 1, (EventFunction)&Frames::col_8_51);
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
void Frames::event_func_13361()
{
    // event 550_58
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_550_58_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_550_58_end;
        FrameObject * single_instance_550_58_0; single_instance_550_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_550_58_0 == NULL)
                    single_instance_550_58_0 = new_obj;
            }
        }
        if (single_instance_550_58_0 == NULL) {
            single_instance_550_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_550_58_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_58();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_550_58_end: ;
}
void Frames::event_func_13362()
{
    // event 568_58
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_568_58_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_568_58_end;
        FrameObject * single_instance_568_58_0; single_instance_568_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_568_58_0 == NULL)
                    single_instance_568_58_0 = new_obj;
            }
        }
        if (single_instance_568_58_0 == NULL) {
            single_instance_568_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_568_58_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_58();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_568_58_end: ;
}
void Frames::event_func_13363()
{
    // event 705_58
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_705_58_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_705_58_end;
        FrameObject * single_instance_705_58_0; single_instance_705_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_705_58_0 == NULL)
                    single_instance_705_58_0 = new_obj;
            }
        }
        if (single_instance_705_58_0 == NULL) {
            single_instance_705_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_705_58_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_58();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_705_58_end: ;
}
void Frames::event_func_13364()
{
    // event 1524_58
    {
        if (!(group_main_engine_1)) goto event_1524_58_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1524_58_end;
        if (not_always_1524_58 > loop_count) {
            not_always_1524_58 = loop_count + 2;
            goto event_1524_58_end;
        }
        not_always_1524_58 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1524_58_end: ;
}
void Frames::event_func_13365()
{
    // event 1527_58
    {
        if (!(group_main_engine_1)) goto event_1527_58_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1527_58_end;
        if (not_always_1527_58 > loop_count) {
            not_always_1527_58 = loop_count + 2;
            goto event_1527_58_end;
        }
        not_always_1527_58 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1527_58_end: ;
}
void Frames::event_func_13366()
{
    // event 1528_58
    {
        if (!(group_main_engine_1)) goto event_1528_58_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1528_58_end;
        if (not_always_1528_58 > loop_count) {
            not_always_1528_58 = loop_count + 2;
            goto event_1528_58_end;
        }
        not_always_1528_58 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1528_58_end: ;
}
void Frames::event_func_13367()
{
    // event 1531_58
    {
        if (!(group_main_engine_1)) goto event_1531_58_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1531_58_end;
        if (not_always_1531_58 > loop_count) {
            not_always_1531_58 = loop_count + 2;
            goto event_1531_58_end;
        }
        not_always_1531_58 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1531_58_end: ;
}
void Frames::event_func_13368()
{
    // event 1554_58
    {
        if (!(group_main_engine_1)) goto event_1554_58_end;
        hazardshurikenbase_3178_instances.clear_selection();
        for (ObjectIterator it(hazardshurikenbase_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*-1);
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelhideoutplatform1_3180_instances, it.current_index));
            if (parent == NULL) goto pos_end_1554_58_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 64);
            pos_end_1554_58_0: ;
        }
        {
            SavedSelection extra_hazardshurikenbase_3178_instances(hazardshurikenbase_3178_instances);
            for (SavedIterator it(extra_hazardshurikenbase_3178_instances); !it.end(); ++it) {
                foreach_instance_s = ((Active*)*it);
                foreach_s_58();
            }
        }
    }
    event_1554_58_end: ;
}
void Frames::event_func_13369()
{
    // event 1566_58
    {
        if (!(group_main_engine_1)) goto event_1566_58_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1566_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(4)-54);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), (get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))-5)*0.2));
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_14();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(3182, 2): 'gimmickbarrel_3182_instances'}
    }
    event_1566_58_end: ;
}
void Frames::event_func_13370()
{
    // event 1567_58
    {
        if (!(group_main_engine_1)) goto event_1567_58_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1567_58_end;
        if (!((get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))) > (2))) goto event_1567_58_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
    }
    event_1567_58_end: ;
}
void Frames::event_func_13371()
{
    // event 1568_58
    {
        if (!(group_main_engine_1)) goto event_1568_58_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1568_58_end;
        if (!((get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))) <= (2))) goto event_1568_58_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) > (0))) goto event_1568_58_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
    }
    event_1568_58_end: ;
}
void Frames::event_func_13372()
{
    // event 1569_58
    {
        if (!(group_main_engine_1)) goto event_1569_58_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1569_58_end;
        if (!((get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))) <= (2))) goto event_1569_58_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_1569_58_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1569_58_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 99);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8);
        }
    }
    event_1569_58_end: ;
}
void Frames::event_func_13373()
{
    // event 1622_58
    {
        if (!(group_main_engine_1)) goto event_1622_58_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1622_58_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
        FrameObject * single_instance_1622_58_0; single_instance_1622_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytotematic_3126_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1622_58_0 == NULL)
                    single_instance_1622_58_0 = new_obj;
            }
        }
        if (single_instance_1622_58_0 == NULL) {
            single_instance_1622_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1622_58_0->destroy();
        }
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemytotematic_3126_instances(enemytotematic_3126_instances);
        // Problem objs: set([(3126, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_58();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(3126, 2): 'extra_enemytotematic_3126_instances'}
        // {(3126, 2): 'extra_enemytotematic_3126_instances'}
        for (SavedIterator it(extra_enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1622_58_end: ;
}
void Frames::event_func_13374()
{
    // event 1695_58
    {
        if (!(group_main_engine_1)) goto event_1695_58_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1695_58_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_58();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3183, 2): 'enemyrocketpuncher_3183_instances'}
        {
            if (loops == NULL) goto dynamic_1695_58_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1695_58_0_end;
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
        dynamic_1695_58_0_end: ;
        // {}
        // {(3183, 2): 'enemyrocketpuncher_3183_instances'}
    }
    event_1695_58_end: ;
}
void Frames::event_func_13375()
{
    // event 1702_58
    {
        if (!(group_main_engine_1)) goto event_1702_58_end;
        {
            enemybikeninja_3195_instances.clear_selection();
            SavedSelection extra_enemybikeninja_3195_instances(enemybikeninja_3195_instances);
            for (SavedIterator it(extra_enemybikeninja_3195_instances); !it.end(); ++it) {
                foreach_instance_biker = ((Active*)*it);
                foreach_biker_58();
            }
        }
    }
    event_1702_58_end: ;
}
void Frames::event_func_13376()
{
    // event 1703_58
    {
        if (!(group_main_engine_1)) goto event_1703_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto event_1703_58_end;
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1703_58_end: ;
}
void Frames::event_func_13377()
{
    // event 1704_58
    {
        if (!(group_main_engine_1)) goto event_1704_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto event_1704_58_end;
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1704_58_end: ;
}
void Frames::event_func_13378()
{
    // event 1705_58
    {
        if (!(group_main_engine_1)) goto event_1705_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto event_1705_58_end;
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1705_58_end: ;
}
void Frames::event_func_13379()
{
    // event 1706_58
    {
        if (!(group_main_engine_1)) goto event_1706_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto event_1706_58_end;
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1706_58_end: ;
}
void Frames::event_func_13380()
{
    // event 1707_58
    {
        if (!(group_main_engine_1)) goto event_1707_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto event_1707_58_end;
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1707_58_end: ;
}
void Frames::event_func_13381()
{
    // event 1708_58
    {
        if (!(group_main_engine_1)) goto event_1708_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto event_1708_58_end;
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1708_58_end: ;
}
void Frames::event_func_13382()
{
    // event 1709_58
    bool or_result_1709_58 = false;
    bool or_temp_result_1709_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1709_58_0_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto or_event_1709_58_0_end;
        or_result_1709_58 = true;
        or_temp_result_1709_58_0 = true;
    }
    or_event_1709_58_0_end: ;
    enemybikeninja_3195_instances.clear_saved_selection();
    if (or_temp_result_1709_58_0) {
        enemybikeninja_3195_instances.save_selection();
    }
    // event 1709_58
    bool or_temp_result_1709_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1709_58_1_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto or_event_1709_58_1_end;
        or_result_1709_58 = true;
        or_temp_result_1709_58_1 = true;
        or_event_1709_58_1_end: ;
        if (or_temp_result_1709_58_1) {
            enemybikeninja_3195_instances.save_selection();
        }
        if (!or_result_1709_58) goto or_final_or_event_1709_58_1_end;
        enemybikeninja_3195_instances.empty_selection();
        if (or_temp_result_1709_58_0 || or_temp_result_1709_58_1) {
            enemybikeninja_3195_instances.restore_selection();
        }
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_1709_58_1_end: ;
}
