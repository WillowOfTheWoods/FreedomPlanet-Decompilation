#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20519()
{
    // event 2279_84
    {
        if (!(group_pause_1)) goto event_2279_84_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2279_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2279_84_end;
        if (!((global_values->get(4)) == (3))) goto event_2279_84_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_off(6))) goto event_2279_84_end;
        media.stop_samples();
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        global_values->set(4, 14);
        next_frame = 15 + 0;    
    
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(6);
    }
    event_2279_84_end: ;
}
void Frames::handle_frame_85_events()
{
    test_collisions_84();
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
    event_func_19043();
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
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2706();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2707();
    event_func_3277();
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
    event_func_3278();
    event_func_3279();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_3280();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_3281();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_3282();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_3283();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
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
    event_func_15638();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    event_func_3338();
    event_func_13798();
    event_func_4244();
    event_func_4245();
    event_func_4246();
    event_func_4247();
    event_func_4248();
    event_func_4249();
    event_func_5797();
    event_func_5798();
    event_func_13799();
    event_func_5800();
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
    event_func_19945();
    event_func_19946();
    event_func_19947();
    event_func_19948();
    event_func_19949();
    event_func_19950();
    event_func_19951();
    event_func_19952();
    event_func_19953();
    event_func_19954();
    event_func_19955();
    event_func_19956();
    event_func_16480();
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
    event_func_19959();
    event_func_19960();
    event_func_19961();
    event_func_19962();
    event_func_19963();
    event_func_19964();
    event_func_19965();
    event_func_19966();
    event_func_19967();
    event_func_19968();
    event_func_19969();
    event_func_19970();
    event_func_16498();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_16499();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end: ;
    event_func_3342();
    event_func_3343();
    event_func_3344();
    event_func_3345();
    if (!group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1) goto group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1_end;
    event_func_19971();
    event_func_19972();
    event_func_19973();
    event_func_19974();
    event_func_19975();
    event_func_19976();
    event_func_19977();
    event_func_19978();
    event_func_19979();
    event_func_19980();
    event_func_19981();
    event_func_19982();
    event_func_19983();
    event_func_19984();
    event_func_19985();
    event_func_19986();
    event_func_19987();
    event_func_19988();
    event_func_19989();
    event_func_19990();
    event_func_19991();
    event_func_19992();
    event_func_19993();
    event_func_19994();
    event_func_19995();
    event_func_19996();
    event_func_19997();
    event_func_19998();
    event_func_19999();
    event_func_20000();
    event_func_20001();
    event_func_20002();
    event_func_20003();
    event_func_20004();
    event_func_20005();
    event_func_20006();
    event_func_20007();
    event_func_20008();
    event_func_20009();
    event_func_20010();
    event_func_20011();
    event_func_20012();
    event_func_20013();
    event_func_20014();
    event_func_20015();
    event_func_20016();
    event_func_20017();
    event_func_20018();
    event_func_20019();
    event_func_20020();
    event_func_20021();
    event_func_20022();
    event_func_20023();
    event_func_20024();
    event_func_20025();
    event_func_20026();
    event_func_20027();
    event_func_20028();
    event_func_20029();
    event_func_20030();
    event_func_20031();
    event_func_20032();
    event_func_20033();
    event_func_20034();
    event_func_20035();
    event_func_20036();
    event_func_20037();
    event_func_20038();
    event_func_20039();
    event_func_20040();
    event_func_20041();
    event_func_20042();
    event_func_20043();
    event_func_20044();
    event_func_20045();
    event_func_20046();
    event_func_20047();
    event_func_20048();
    event_func_20049();
    event_func_20050();
    event_func_20051();
    event_func_20052();
    event_func_20053();
    event_func_20054();
    event_func_20055();
    event_func_20056();
    event_func_20057();
    event_func_20058();
    event_func_20059();
    event_func_20060();
    event_func_20061();
    event_func_20062();
    event_func_20063();
    event_func_20064();
    event_func_20065();
    event_func_20066();
    event_func_20067();
    event_func_20068();
    event_func_20069();
    event_func_20070();
    event_func_20071();
    event_func_20072();
    event_func_20073();
    event_func_20074();
    event_func_20075();
    event_func_20076();
    event_func_20077();
    event_func_20078();
    event_func_20079();
    event_func_20080();
    event_func_20081();
    event_func_20082();
    event_func_20083();
    event_func_20084();
    event_func_20085();
    event_func_20086();
    event_func_20087();
    event_func_20088();
    event_func_20089();
    event_func_20090();
    event_func_20091();
    event_func_20092();
    event_func_20093();
    event_func_20094();
    event_func_20095();
    event_func_20096();
    event_func_20097();
    event_func_20098();
    event_func_20099();
    event_func_20100();
    event_func_20101();
    event_func_20102();
    event_func_20103();
    event_func_20104();
    event_func_20105();
    event_func_20106();
    event_func_20107();
    event_func_20108();
    event_func_20109();
    event_func_20110();
    event_func_20111();
    event_func_20112();
    event_func_20113();
    event_func_20114();
    event_func_20115();
    event_func_20116();
    event_func_20117();
    event_func_20118();
    event_func_20119();
    event_func_20120();
    event_func_20121();
    event_func_20122();
    event_func_20123();
    event_func_20124();
    event_func_20125();
    event_func_20126();
    event_func_20127();
    event_func_20128();
    event_func_20129();
    event_func_20130();
    event_func_20131();
    event_func_20132();
    event_func_20133();
    event_func_20134();
    event_func_20135();
    event_func_20136();
    event_func_20137();
    event_func_20138();
    event_func_20139();
    event_func_20140();
    event_func_20141();
    event_func_20142();
    event_func_20143();
    event_func_20144();
    event_func_20145();
    event_func_20146();
    event_func_20147();
    event_func_20148();
    event_func_20149();
    event_func_20150();
    event_func_20151();
    event_func_20152();
    event_func_20153();
    event_func_20154();
    event_func_20155();
    event_func_20156();
    event_func_20157();
    event_func_20158();
    event_func_20159();
    event_func_20160();
    event_func_20161();
    event_func_20162();
    event_func_20163();
    event_func_20164();
    event_func_20165();
    event_func_20166();
    event_func_20167();
    event_func_20168();
    event_func_20169();
    event_func_20170();
    event_func_20171();
    event_func_20172();
    event_func_20173();
    event_func_20174();
    event_func_20175();
    event_func_20176();
    event_func_20177();
    event_func_20178();
    event_func_20179();
    event_func_20180();
    event_func_20181();
    event_func_20182();
    event_func_20183();
    event_func_20184();
    event_func_20185();
    event_func_20186();
    event_func_20187();
    event_func_20188();
    event_func_20189();
    event_func_20190();
    event_func_20191();
    event_func_20192();
    event_func_20193();
    event_func_20194();
    event_func_20195();
    event_func_20196();
    event_func_20197();
    event_func_20198();
    event_func_20199();
    event_func_20200();
    event_func_20201();
    event_func_20202();
    event_func_20203();
    event_func_20204();
    event_func_20205();
    event_func_20206();
    event_func_20207();
    event_func_20208();
    event_func_20209();
    event_func_20210();
    event_func_20211();
    event_func_20212();
    event_func_20213();
    event_func_20214();
    event_func_20215();
    event_func_20216();
    event_func_20217();
    event_func_20218();
    event_func_20219();
    event_func_20220();
    event_func_20221();
    group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_1) goto group_main_engine_level_specific_methods_cutscenes_cities_unite_1_end;
    event_func_20222();
    event_func_20223();
    event_func_20224();
    event_func_20225();
    event_func_20226();
    event_func_20227();
    event_func_20228();
    event_func_20229();
    event_func_20230();
    event_func_20231();
    event_func_20232();
    event_func_20233();
    event_func_20234();
    event_func_20235();
    event_func_20236();
    event_func_20237();
    event_func_20238();
    event_func_20239();
    event_func_20240();
    event_func_20241();
    event_func_20242();
    event_func_20243();
    event_func_20244();
    event_func_20245();
    event_func_20246();
    event_func_20247();
    event_func_20248();
    event_func_20249();
    event_func_20250();
    event_func_20251();
    event_func_20252();
    event_func_20253();
    event_func_20254();
    event_func_20255();
    event_func_20256();
    event_func_20257();
    event_func_20258();
    event_func_20259();
    event_func_20260();
    event_func_20261();
    event_func_20262();
    event_func_20263();
    event_func_20264();
    event_func_20265();
    event_func_20266();
    event_func_20267();
    event_func_20268();
    event_func_20269();
    event_func_20270();
    event_func_20271();
    event_func_20272();
    event_func_20273();
    event_func_20274();
    event_func_20275();
    event_func_20276();
    event_func_20277();
    event_func_20278();
    event_func_20279();
    event_func_20280();
    event_func_20281();
    event_func_20282();
    event_func_20283();
    event_func_20284();
    event_func_20285();
    event_func_20286();
    event_func_20287();
    event_func_20288();
    if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1) goto group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1_end;
    event_func_20289();
    event_func_20290();
    event_func_20291();
    event_func_20292();
    event_func_20293();
    event_func_20294();
    event_func_20295();
    event_func_20296();
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1) goto group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1_end;
    event_func_20297();
    event_func_20298();
    event_func_20299();
    event_func_20300();
    event_func_20301();
    event_func_20302();
    event_func_20303();
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1_end: ;
    event_func_20304();
    event_func_20305();
    event_func_20306();
    event_func_20307();
    event_func_20308();
    event_func_20309();
    event_func_20310();
    event_func_20311();
    event_func_20312();
    event_func_20313();
    event_func_20314();
    event_func_20315();
    event_func_20316();
    event_func_20317();
    event_func_20318();
    event_func_20319();
    event_func_20320();
    event_func_20321();
    event_func_20322();
    event_func_20323();
    event_func_20324();
    event_func_20325();
    event_func_20326();
    event_func_20327();
    event_func_20328();
    event_func_20329();
    event_func_20330();
    event_func_20331();
    event_func_20332();
    event_func_20333();
    event_func_20334();
    event_func_20335();
    group_main_engine_level_specific_methods_cutscenes_cities_unite_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ship_crash_1) goto group_main_engine_level_specific_methods_cutscenes_ship_crash_1_end;
    event_func_20336();
    event_func_20337();
    event_func_20338();
    event_func_20339();
    event_func_20340();
    event_func_20341();
    event_func_20342();
    event_func_20343();
    event_func_20344();
    event_func_20345();
    event_func_20346();
    event_func_20347();
    event_func_20348();
    event_func_20349();
    event_func_20350();
    event_func_20351();
    event_func_20352();
    event_func_20353();
    event_func_20354();
    event_func_20355();
    event_func_20356();
    event_func_20357();
    event_func_20358();
    event_func_20359();
    event_func_20360();
    event_func_20361();
    event_func_20362();
    event_func_20363();
    event_func_20364();
    event_func_20365();
    event_func_20366();
    event_func_20367();
    event_func_20368();
    event_func_20369();
    event_func_20370();
    event_func_20371();
    event_func_20372();
    event_func_20373();
    event_func_20374();
    group_main_engine_level_specific_methods_cutscenes_ship_crash_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_1) goto group_main_engine_level_specific_methods_cutscenes_ending_1_end;
    event_func_20375();
    event_func_20376();
    if (!group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1) goto group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1_end;
    event_func_20377();
    event_func_20378();
    event_func_20379();
    event_func_20380();
    event_func_20381();
    event_func_20382();
    event_func_20383();
    event_func_20384();
    event_func_20385();
    event_func_20386();
    group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1) goto group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1_end;
    event_func_20387();
    event_func_20388();
    event_func_20389();
    event_func_20390();
    event_func_20391();
    event_func_20392();
    event_func_20393();
    event_func_20394();
    event_func_20395();
    event_func_20396();
    event_func_20397();
    event_func_20398();
    event_func_20399();
    event_func_20400();
    event_func_20401();
    event_func_20402();
    event_func_20403();
    event_func_20404();
    event_func_20405();
    event_func_20406();
    event_func_20407();
    event_func_20408();
    event_func_20409();
    event_func_20410();
    event_func_20411();
    event_func_20412();
    event_func_20413();
    event_func_20414();
    event_func_20415();
    event_func_20416();
    event_func_20417();
    event_func_20418();
    event_func_20419();
    event_func_20420();
    event_func_20421();
    event_func_20422();
    event_func_20423();
    event_func_20424();
    event_func_20425();
    event_func_20426();
    event_func_20427();
    event_func_20428();
    event_func_20429();
    event_func_20430();
    event_func_20431();
    event_func_20432();
    event_func_20433();
    event_func_20434();
    event_func_20435();
    event_func_20436();
    event_func_20437();
    event_func_20438();
    event_func_20439();
    event_func_20440();
    event_func_20441();
    event_func_20442();
    event_func_20443();
    event_func_20444();
    event_func_20445();
    group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1) goto group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1_end;
    event_func_20446();
    event_func_20447();
    event_func_20448();
    event_func_20449();
    event_func_20450();
    event_func_20451();
    event_func_20452();
    event_func_20453();
    event_func_20454();
    event_func_20455();
    event_func_20456();
    event_func_20457();
    event_func_20458();
    event_func_20459();
    event_func_20460();
    event_func_20461();
    event_func_20462();
    event_func_20463();
    event_func_20464();
    event_func_20465();
    event_func_20466();
    event_func_20467();
    event_func_20468();
    event_func_20469();
    event_func_20470();
    event_func_20471();
    event_func_20472();
    event_func_20473();
    event_func_20474();
    event_func_20475();
    event_func_20476();
    event_func_20477();
    event_func_20478();
    event_func_20479();
    event_func_20480();
    event_func_20481();
    event_func_20482();
    event_func_20483();
    event_func_20484();
    event_func_20485();
    event_func_20486();
    event_func_20487();
    event_func_20488();
    event_func_20489();
    event_func_20490();
    event_func_20491();
    event_func_20492();
    event_func_20493();
    event_func_20494();
    event_func_20495();
    event_func_20496();
    event_func_20497();
    event_func_20498();
    event_func_20499();
    event_func_20500();
    event_func_20501();
    event_func_20502();
    event_func_20503();
    group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1_end: ;
    event_func_20504();
    event_func_20505();
    event_func_20506();
    group_main_engine_level_specific_methods_cutscenes_ending_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_pangu_1) goto group_main_engine_level_specific_methods_cutscenes_pangu_1_end;
    event_func_20507();
    event_func_20508();
    event_func_20509();
    event_func_20510();
    event_func_20511();
    event_func_20512();
    group_main_engine_level_specific_methods_cutscenes_pangu_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_all_shields_1) goto group_main_engine_interface_and_post_processing_methods_all_shields_1_end;
    event_func_4028();
    event_func_4029();
    event_func_4030();
    event_func_4031();
    event_func_4032();
    event_func_4033();
    event_func_4034();
    event_func_4035();
    event_func_4036();
    group_main_engine_interface_and_post_processing_methods_all_shields_1_end: ;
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
    event_func_4302();
    event_func_4303();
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
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_19917();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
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
    event_func_20513();
    event_func_20514();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_20515();
    event_func_20516();
    event_func_2956();
    event_func_19920();
    event_func_3592();
    event_func_3593();
    event_func_4364();
    event_func_18978();
    event_func_20517();
    event_func_20518();
    event_func_20519();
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
void Frames::handle_frame_85_pre_events()
{
    event_func_2962();
}
void Frames::event_func_20520()
{
    // event 23_84
    {
        if (!(group_main_engine_1)) goto event_23_84_end;
        levelparallaxpiece0_484_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_484_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.9);
            ((SystemBox*)*it)->alterables->values.set(4, 0.9);
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.96);
            ((SystemBox*)*it)->alterables->values.set(4, 0.96);
        }
        levelparallaxpiece2_486_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2_486_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.9);
            ((SystemBox*)*it)->alterables->values.set(4, 0.9);
        }
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.85);
        levelparallaxpiece6_530_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_530_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.75);
            ((SystemBox*)*it)->alterables->values.set(4, 0.75);
        }
        for (ObjectIterator it(levelparallaxpiece0_484_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -0.3);
        }
        parallaxcrashedship_4113_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4113_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.7);
            ((SystemBox*)*it)->alterables->values.set(4, 0.7);
        }
        levelparallaxpiece7_782_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_782_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.7);
            ((SystemBox*)*it)->alterables->values.set(4, 0.7);
            ((SystemBox*)*it)->alterables->values.set(6, -0.5);
        }
        levelparallaxpiece1_485_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_485_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.9);
            ((SystemBox*)*it)->alterables->values.set(4, 0.9);
        }
        levelparallaxpiece8_780_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece8_780_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 1);
            ((SystemBox*)*it)->alterables->values.set(4, 1);
        }
        levelparallaxpiece6layer2_4106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.75);
            ((SystemBox*)*it)->alterables->values.set(4, 0.75);
        }
    }
    event_23_84_end: ;
}
void Frames::event_func_20521()
{
    // event 1506_84
    {
        if (!(group_main_engine_1)) goto event_1506_84_end;
        if (!((global_values->get(4)) == (0))) goto event_1506_84_end;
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
        if (!group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1) {
            group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1 = true;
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(24, 2): 'levelcardfade2_24_instances', (480, 2): 'levelcardfade_480_instances'}
        parallaxcrashedship_4113_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4113_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece7_782_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_782_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1_485_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_485_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece8_780_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece8_780_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torqueship_3998_instances.clear_selection();
        for (ObjectIterator it(torqueship_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        soldierwagon_4116_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelparallaxpiece6layer2_4106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        playerdragontail_4094_instances.clear_selection();
        spread_value(playerdragontail_4094_instances, 0, 1);
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->destroy();
        }
        playerzaotank2_4123_instances.clear_selection();
        for (ObjectIterator it(playerzaotank2_4123_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerzaotank_4124_instances.clear_selection();
        for (ObjectIterator it(playerzaotank_4124_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(3, 0);
        if (!group_main_engine_level_specific_methods_cutscenes_pangu_1) {
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = true;
        }
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(0, 3360);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(1, 180);
    }
    event_1506_84_end: ;
}
void Frames::event_func_20522()
{
    // event 1761_84
    {
        if (!(group_main_engine_1)) goto event_1761_84_end;
        if (!((global_values->get(4)) == (1))) goto event_1761_84_end;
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
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_1 = true;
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(24, 2): 'levelcardfade2_24_instances', (480, 2): 'levelcardfade_480_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelparallaxpiece7_782_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_782_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        parallaxcrashedship_4113_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4113_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelparallaxpiece1_485_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_485_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece8_780_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece8_780_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torqueship_3998_instances.clear_selection();
        for (ObjectIterator it(torqueship_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        soldierwagon_4116_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelparallaxpiece6layer2_4106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3075_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3075_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3076_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3076_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3077_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3077_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->destroy();
        }
        for (ObjectIterator it(soldierwagon_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(false);
        if (!group_main_engine_level_specific_methods_cutscenes_pangu_1) {
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = true;
        }
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(0, 600);
        playerdragontail_4094_instances.clear_selection();
        spread_value(playerdragontail_4094_instances, 0, 1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1761_84_end: ;
}
void Frames::event_func_20523()
{
    // event 1879_84
    {
        if (!(group_main_engine_1)) goto event_1879_84_end;
        if (!((global_values->get(4)) == (2))) goto event_1879_84_end;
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
        if (!group_main_engine_level_specific_methods_cutscenes_ship_crash_1) {
            group_main_engine_level_specific_methods_cutscenes_ship_crash_1 = true;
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(24, 2): 'levelcardfade2_24_instances', (480, 2): 'levelcardfade_480_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        parallaxcrashedship_4113_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4113_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(false);
        }
        levelparallaxpiece7_782_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_782_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(false);
        }
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxpiece2_486_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2_486_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece0_484_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_484_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_pause_1 = false;
    
        global_values->set(3, 0);
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    
        torqueship_3998_instances.clear_selection();
        for (ObjectIterator it(torqueship_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        soldierwagon_4116_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxpiece6_530_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_530_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3075_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3075_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3076_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3076_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3077_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3077_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(false);
        }
        playerzaotank_4124_instances.clear_selection();
        for (ObjectIterator it(playerzaotank_4124_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerzaotank2_4123_instances.clear_selection();
        for (ObjectIterator it(playerzaotank2_4123_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1879_84_end: ;
}
void Frames::event_func_20524()
{
    // event 1919_84
    {
        if (!(group_main_engine_1)) goto event_1919_84_end;
        if (!((global_values->get(4)) == (3))) goto event_1919_84_end;
        if (!group_main_engine_level_specific_methods_cutscenes_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_1 = true;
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
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        parallaxcrashedship_4113_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4113_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece7_782_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_782_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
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
        objecttententrance_570_instances.clear_selection();
        for (ObjectIterator it(objecttententrance_570_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelparallaxpiece0_484_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_484_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece2_486_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2_486_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        soldierwagon_4116_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxpiece6_530_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_530_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3076_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3076_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3077_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3077_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3075_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3075_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->destroy();
        }
        playerzaotank2_4123_instances.clear_selection();
        for (ObjectIterator it(playerzaotank2_4123_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerzaotank_4124_instances.clear_selection();
        for (ObjectIterator it(playerzaotank_4124_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(3, 0);
    }
    event_1919_84_end: ;
}
void Frames::on_frame_85_start_events()
{
    event_func_18379();
    event_func_4522();
    event_func_3606();
    event_func_13805();
    event_func_18384();
    event_func_18385();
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
    event_func_20520();
    event_func_3610();
    event_func_19362();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_18392();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_2998();
    event_func_4378();
    event_func_20521();
    event_func_20522();
    event_func_20523();
    event_func_20524();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_13811();
    event_func_19930();
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_85_init()
{
    index = 84;
    width = 4800;
    height = 1600;
    virtual_width = 4800;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_85_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&caravanengine_1411_instances, &bossholodragonhitspot1_3092_instances, &bossholodragonhitspot2_3093_instances, &bossholodragonhitspot3_3094_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece1_485_instances, &levelparallaxpiece6layer2_4106_instances, &parallaxcrashedship_4113_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(10, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &bossclawbase_1409_instances, &hazardspikesup_577_instances, NULL};
    qualifier_7.set(27, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_32_instances[] = {&bossholodragonbreath_3071_instances, &bossholodragontoptooth_3072_instances, &bossholodragonbottomtooth_3073_instances, &bossholodragonscale_3074_instances, &bossholodragonscale2_3075_instances, &bossholodragonscale3_3076_instances, &bossholodragonscale4_3077_instances, &bossholodragoneye_3078_instances, &bossholodragonpupil_3079_instances, &bossholodragonear_3081_instances, &bossholodragonbrow_3082_instances, NULL};
    qualifier_32.set(11, &qualifier_32_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece8_4092(320, 0), 0);
    add_background_object(create_levelparallaxpiece0_3220(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3221(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3222(0, 168), 0);
    add_background_object(create_levelparallaxpiece1_4093(320, 168), 0);
    add_background_object(create_levelparallaxpiece5_3223(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3224(0, 304), 0);
    add_object(create_playerdragontail_4094(-180, 1332), 0);
    add_object(create_playerdragontail_4094(-212, 1332), 0);
    add_object(create_playerdragontail_4094(-244, 1332), 0);
    add_object(create_playerdragontail_4094(-276, 1332), 0);
    add_object(create_playerdragontail_4094(-308, 1332), 0);
    add_object(create_playerdragontail_4094(-340, 1332), 0);
    add_object(create_playerdragontail_4094(-372, 1332), 0);
    add_object(create_playerdragontail_4094(-404, 1332), 0);
    add_object(create_playerdragontail_4094(-436, 1332), 0);
    add_object(create_playerdragontail_4094(-468, 1332), 0);
    add_object(create_playerdragonhead_4095(-157, 1337), 0);
    add_object(create_playerdragonrider_4096(-169, 1315), 0);
    add_object(create_comet2_4097(623, -89), 0);
    add_object(create_comet_4098(839, 183), 0);
    add_object(create_spaceheroship_4100(573, -26), 0);
    add_object(create_dragontailpath_4105(-380, 1364), 0);
    add_background_object(create_levelparallaxpiece6layer2_4106(0, 304), 1);
    add_background_object(create_jeeppart6_4107(552, 1808), 1);
    add_background_object(create_jeeppart2_4108(552, 1832), 1);
    add_background_object(create_jeeppart3_4109(464, 1832), 1);
    add_background_object(create_jeeppart5_4110(680, 1832), 1);
    add_background_object(create_jeeppart1_4111(488, 1832), 1);
    add_background_object(create_jeeppart1_4111(616, 1832), 1);
    add_background_object(create_jeeppart4_4112(592, 1784), 1);
    add_background_object(create_caravanplatform8_1289(2528, 1408), 1);
    add_background_object(create_caravanplatform8_1289(2816, 1408), 1);
    add_background_object(create_caravanplatform8_1289(2624, 1408), 1);
    add_background_object(create_caravanplatform8_1289(2720, 1408), 1);
    add_background_object(create_caravanplatform8_1289(3024, 1392), 1);
    add_background_object(create_caravanplatform12_1335(3000, 1336), 1);
    add_background_object(create_caravanplatform12_1335(3192, 1408), 1);
    add_background_object(create_caravanplatform3_1336(2536, 1456), 1);
    add_background_object(create_caravanplatform3_1336(2792, 1456), 1);
    add_background_object(create_caravanplatform3_1336(2728, 1456), 1);
    add_background_object(create_caravanplatform3_1336(3128, 1456), 1);
    add_background_object(create_caravanplatform9_1343(2856, 1456), 1);
    add_background_object(create_caravanplatform_1341(2512, 1456), 1);
    add_background_object(create_caravanplatform4_1338(3000, 1456), 1);
    add_background_object(create_caravanplatform4_1338(2600, 1456), 1);
    add_background_object(create_caravanplatform4_1338(2664, 1456), 1);
    add_background_object(create_caravanplatform4_1338(2936, 1456), 1);
    add_background_object(create_caravanplatform4_1338(3064, 1456), 1);
    add_background_object(create_caravanplatform2_1342(2936, 1416), 1);
    add_background_object(create_caravanplatform2_1342(2936, 1376), 1);
    add_background_object(create_caravanplatform2_1342(2936, 1336), 1);
    add_background_object(create_caravanplatform10_1345(2936, 1464), 1);
    add_background_object(create_caravanplatform10_1345(3016, 1464), 1);
    add_background_object(create_caravantruck_1346(3016, 1336), 1);
    add_background_object(create_caravantruck3_1347(3064, 1336), 1);
    add_background_object(create_caravanplatform12_1335(3000, 1304), 1);
    add_background_object(create_caravanplatform11_1348(2992, 1376), 1);
    add_background_object(create_caravanplatform11_1348(2992, 1376), 1);
    add_background_object(create_bossclawbaseback_1349(2872, 1392), 1);
    add_background_object(create_caravanplatform13_1373(2952, 1376), 1);
    add_background_object(create_caravantruck2_4018(3136, 1408), 1);
    add_background_object(create_caravanplatform14_1375(2936, 1336), 1);
    add_background_object(create_caravanplatform14_1375(2936, 1376), 1);
    add_background_object(create_caravandoor_4019(3032, 1408), 1);
    add_background_object(create_backguard_4059(3072, 1384), 1);
    add_background_object(create_backguard_4059(3040, 1384), 1);
    add_background_object(create_parallaxcrashedship_4113(64, 320), 1);
    add_background_object(create_levelparallaxpiece7_4114(0, 496), 1);
    add_object(create_npcmerc_1299(2800, 1439), 1);
    add_object(create_npcmerc_1299(2648, 1439), 1);
    add_object(create_yellowspringup_451(2904, 1408), 1);
    add_object(create_caravanwheel_1402(2568, 1504), 1);
    add_object(create_caravanwheel_1402(2824, 1504), 1);
    add_object(create_caravanwheel_1402(2760, 1504), 1);
    add_object(create_caravanwheel_1402(3160, 1504), 1);
    add_object(create_bossclawbase_1409(2896, 1416), 1);
    add_object(create_caravanengine_1411(3156, 1404), 1);
    add_object(create_active_4022(3186, 1528), 1);
    add_object(create_npcmerc_1299(2688, 1439), 1);
    add_object(create_npcmerc_1299(2752, 1439), 1);
    add_object(create_npcmerc_1299(2832, 1439), 1);
    add_object(create_npcmerc_1299(2776, 1439), 1);
    add_object(create_npcmerc_1299(2720, 1439), 1);
    add_object(create_npcmerc_1299(2672, 1439), 1);
    add_object(create_npcmerc_1299(2568, 1439), 1);
    add_object(create_npcmerc_1299(2608, 1439), 1);
    add_object(create_brevondistant_4115(-57, 638), 1);
    add_object(create_brevondistant2_4099(-57, 650), 1);
    add_object(create_npcshieldguard_4104(3976, 1512), 1);
    add_object(create_npcshieldguard_4104(4024, 1520), 1);
    add_object(create_npcshieldguard_4104(3944, 1504), 1);
    add_object(create_npcshieldguard_4104(4000, 1512), 1);
    add_object(create_npcshieldguard_4104(4056, 1520), 1);
    add_object(create_soldierwagon_4116(2376, 1456), 1);
    add_object(create_soldierwagon_4116(2120, 1456), 1);
    add_object(create_soldierwagon_4116(1864, 1456), 1);
    add_object(create_caravanwheel_1402(2440, 1504), 1);
    add_object(create_caravanwheel_1402(2312, 1504), 1);
    add_object(create_caravanwheel_1402(2184, 1504), 1);
    add_object(create_caravanwheel_1402(2056, 1504), 1);
    add_object(create_caravanwheel_1402(1928, 1504), 1);
    add_object(create_caravanwheel_1402(1800, 1504), 1);
    add_object(create_soldierwagon_4116(1608, 1456), 1);
    add_object(create_caravanwheel_1402(1672, 1504), 1);
    add_object(create_caravanwheel_1402(1544, 1504), 1);
    add_object(create_zaosnowmound_4117(3640, 1528), 1);
    add_object(create_soldierwagon_4116(1352, 1456), 1);
    add_object(create_caravanwheel_1402(1416, 1504), 1);
    add_object(create_caravanwheel_1402(1288, 1504), 1);
    add_object(create_soldierwagon_4116(1096, 1456), 1);
    add_object(create_caravanwheel_1402(1160, 1504), 1);
    add_object(create_caravanwheel_1402(1032, 1504), 1);
    add_object(create_soldierwagon_4116(840, 1456), 1);
    add_object(create_caravanwheel_1402(904, 1504), 1);
    add_object(create_caravanwheel_1402(776, 1504), 1);
    add_object(create_soldierwagon_4116(584, 1456), 1);
    add_object(create_caravanwheel_1402(648, 1504), 1);
    add_object(create_caravanwheel_1402(520, 1504), 1);
    add_object(create_soldierwagon_4116(328, 1456), 1);
    add_object(create_caravanwheel_1402(392, 1504), 1);
    add_object(create_caravanwheel_1402(264, 1504), 1);
    add_object(create_npcstofficer_283(3290, 1759), 1);
    add_background_object(create_bgsnowdune2_3226(3720, 1464), 2);
    add_background_object(create_bgsnowdune2_3226(3128, 1448), 2);
    add_background_object(create_bgsnowdune2_3226(3864, 1488), 2);
    add_background_object(create_bgsnowdune2_3226(3760, 1448), 2);
    add_background_object(create_bgdeadtree_3227(1576, 1384), 2);
    add_background_object(create_bgdeadtree_3227(272, 1424), 2);
    add_background_object(create_bgsnowdune2_3226(1440, 1448), 2);
    add_background_object(create_bgsnowmound_3230(1792, 1512), 2);
    add_background_object(create_bgsnowmound_3230(1872, 1512), 2);
    add_background_object(create_bgsnowmound_3230(1944, 1512), 2);
    add_background_object(create_bgsnowmound_3230(2048, 1512), 2);
    add_background_object(create_bgsnowmound_3230(2120, 1512), 2);
    add_background_object(create_bgsnowmound_3230(2184, 1520), 2);
    add_background_object(create_bgdeadtree_3227(2336, 1424), 2);
    add_background_object(create_bgsnowdune2_3226(2400, 1480), 2);
    add_background_object(create_bgdeadtree_3227(4528, 1376), 2);
    add_background_object(create_bgsnowdune2_3226(4392, 1440), 2);
    add_background_object(create_bgdeadtree_3227(192, 144), 2);
    add_background_object(create_bgsnowmound_3230(4672, 280), 2);
    add_background_object(create_bgsnowmound_3230(4552, 280), 2);
    add_background_object(create_bgsnowmound_3230(4424, 280), 2);
    add_background_object(create_bgsnowmound_3230(4296, 280), 2);
    add_background_object(create_bgsnowmound_3230(4176, 280), 2);
    add_background_object(create_treehousesolidblack2_656(4160, 440), 2);
    add_background_object(create_treehousesolidblack2_656(4288, 440), 2);
    add_background_object(create_treehousesolidblack2_656(4416, 440), 2);
    add_background_object(create_treehousesolidblack2_656(4544, 440), 2);
    add_background_object(create_treehousesolidblack2_656(4672, 440), 2);
    add_background_object(create_treehousesolidblack2_656(4288, 568), 2);
    add_background_object(create_treehousesolidblack2_656(4416, 568), 2);
    add_background_object(create_treehousesolidblack2_656(4544, 568), 2);
    add_background_object(create_treehousesolidblack2_656(4672, 568), 2);
    add_background_object(create_treehousesolidblack2_656(4288, 696), 2);
    add_background_object(create_treehousesolidblack2_656(4416, 696), 2);
    add_background_object(create_treehousesolidblack2_656(4544, 696), 2);
    add_background_object(create_treehousesolidblack2_656(4672, 696), 2);
    add_background_object(create_fdfloor1_3585(4288, 760), 2);
    add_object(create_torqueship_3998(2359, 1516), 2);
    add_object(create_jeepbase_4101(5000, 1468), 2);
    add_object(create_objecttent2_604(1952, 1432), 2);
    add_object(create_objecttent_602(2112, 1432), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(4856, 269), 2);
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
    add_object(create_objecttent_602(1944, 1432), 2);
    add_object(create_objecttent2_604(1784, 1432), 2);
    add_object(create_bgfireplace2_4118(2304, 1464), 2);
    add_object(create_jeepwheel1_4102(5064, 1504), 2);
    add_object(create_jeepwheel2_4103(4936, 1504), 2);
    add_object(create_thrusterflame_3996(-258, 1520), 2);
    add_object(create_playerassistcopilot_2234(4942, 1400), 2);
    add_object(create_bossholodragonbreath_3071(5304, 1480), 2);
    add_object(create_bossholodragontoptooth_3072(5365, 1422), 2);
    add_object(create_bossholodragontoptooth_3072(5333, 1438), 2);
    add_object(create_bossholodragontoptooth_3072(5301, 1454), 2);
    add_object(create_bossholodragontoptooth_3072(5269, 1470), 2);
    add_object(create_bossholodragontoptooth_3072(5237, 1486), 2);
    add_object(create_bossholodragontoptooth_3072(5205, 1502), 2);
    add_object(create_bossholodragontoptooth_3072(5173, 1518), 2);
    add_object(create_bossholodragontoptooth_3072(5141, 1534), 2);
    add_object(create_bossholodragonbottomtooth_3073(5403, 1485), 2);
    add_object(create_bossholodragonbottomtooth_3073(5371, 1501), 2);
    add_object(create_bossholodragonbottomtooth_3073(5339, 1517), 2);
    add_object(create_bossholodragonbottomtooth_3073(5307, 1533), 2);
    add_object(create_bossholodragonbottomtooth_3073(5275, 1549), 2);
    add_object(create_bossholodragonbottomtooth_3073(5243, 1565), 2);
    add_object(create_bossholodragonbottomtooth_3073(5211, 1581), 2);
    add_object(create_bossholodragonscale_3074(5187, 1507), 2);
    add_object(create_bossholodragonscale_3074(5251, 1475), 2);
    add_object(create_bossholodragonscale_3074(5315, 1443), 2);
    add_object(create_bossholodragonscale2_3075(5568, 1243), 2);
    add_object(create_bossholodragonscale2_3075(5648, 1243), 2);
    add_object(create_bossholodragonscale2_3075(5728, 1243), 2);
    add_object(create_bossholodragonscale2_3075(5808, 1243), 2);
    add_object(create_bossholodragonscale2_3075(5888, 1243), 2);
    add_object(create_bossholodragonscale2_3075(5968, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6048, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6128, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6208, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6288, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6368, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6448, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6528, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6608, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6688, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6768, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6848, 1243), 2);
    add_object(create_bossholodragonscale2_3075(6928, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7008, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7088, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7176, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7264, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7368, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7472, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7576, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7680, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7784, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7888, 1243), 2);
    add_object(create_bossholodragonscale2_3075(7992, 1243), 2);
    add_object(create_bossholodragonscale2_3075(8096, 1243), 2);
    add_object(create_bossholodragonscale2_3075(8200, 1243), 2);
    add_object(create_bossholodragonscale2_3075(8304, 1243), 2);
    add_object(create_bossholodragonscale3_3076(5608, 1267), 2);
    add_object(create_bossholodragonscale3_3076(5688, 1267), 2);
    add_object(create_bossholodragonscale3_3076(5768, 1267), 2);
    add_object(create_bossholodragonscale3_3076(5848, 1267), 2);
    add_object(create_bossholodragonscale3_3076(5928, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6008, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6088, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6168, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6248, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6328, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6408, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6488, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6568, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6648, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6728, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6808, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6888, 1267), 2);
    add_object(create_bossholodragonscale3_3076(6968, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7048, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7128, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7216, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7312, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7416, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7520, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7624, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7728, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7832, 1267), 2);
    add_object(create_bossholodragonscale3_3076(7936, 1267), 2);
    add_object(create_bossholodragonscale3_3076(8040, 1267), 2);
    add_object(create_bossholodragonscale3_3076(8144, 1267), 2);
    add_object(create_bossholodragonscale3_3076(8248, 1267), 2);
    add_object(create_bossholodragonscale4_3077(5648, 1307), 2);
    add_object(create_bossholodragonscale4_3077(5728, 1307), 2);
    add_object(create_bossholodragonscale4_3077(5808, 1307), 2);
    add_object(create_bossholodragonscale4_3077(5888, 1307), 2);
    add_object(create_bossholodragonscale4_3077(5968, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6048, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6128, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6208, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6288, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6368, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6448, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6528, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6608, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6688, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6768, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6848, 1307), 2);
    add_object(create_bossholodragonscale4_3077(6928, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7008, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7088, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7168, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7256, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7360, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7464, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7568, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7672, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7776, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7880, 1307), 2);
    add_object(create_bossholodragonscale4_3077(7984, 1307), 2);
    add_object(create_bossholodragonscale4_3077(8088, 1307), 2);
    add_object(create_bossholodragonscale4_3077(8192, 1307), 2);
    add_object(create_bossholodragoneye_3078(5344, 1272), 2);
    add_object(create_bossholodragonpupil_3079(5344, 1272), 2);
    add_object(create_bossholodragonneck_3080(5464, 1376), 2);
    add_object(create_bossholodragonear_3081(5552, 1168), 2);
    add_object(create_bossholodragonbrow_3082(5344, 1272), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgsnow1_3247(2256, 1528), 3);
    add_background_object(create_bgrocks1_3236(4032, 312), 3);
    add_background_object(create_bgsnow1_3247(4032, 296), 3);
    add_background_object(create_bgsnow1_3247(4160, 296), 3);
    add_background_object(create_bgrocks1_3236(4544, 312), 3);
    add_background_object(create_bgsnow1_3247(4544, 296), 3);
    add_background_object(create_bgsnow1_3247(4672, 296), 3);
    add_background_object(create_bgrocks1_3236(4288, 312), 3);
    add_background_object(create_bgsnow1_3247(4288, 296), 3);
    add_background_object(create_bgsnow1_3247(4416, 296), 3);
    add_background_object(create_bgrocks1_3236(0, 288), 3);
    add_background_object(create_bgrocks9_3250(256, 288), 3);
    add_background_object(create_bgrocks1_3236(0, 1544), 3);
    add_background_object(create_bgrocks1_3236(256, 1544), 3);
    add_background_object(create_bgsnow1_3247(128, 1528), 3);
    add_background_object(create_bgsnow1_3247(256, 1528), 3);
    add_background_object(create_bgsnow1_3247(0, 1528), 3);
    add_background_object(create_bgsnow1_3247(384, 1528), 3);
    add_background_object(create_bgrocks1_3236(-568, 1088), 3);
    add_background_object(create_bgrocks10_3251(-536, 1120), 3);
    add_background_object(create_bgrocks11_3238(-568, 1136), 3);
    add_background_object(create_bgrocks2_3241(-528, 1120), 3);
    add_background_object(create_bgrocks3_3243(-536, 1128), 3);
    add_background_object(create_bgrocks4_3240(-536, 1136), 3);
    add_background_object(create_bgrocks5_3244(-528, 1136), 3);
    add_background_object(create_bgrocks6_3249(-544, 1120), 3);
    add_background_object(create_bgrocks7_3242(-560, 1112), 3);
    add_background_object(create_bgrocks8_3254(-552, 1128), 3);
    add_background_object(create_bgrocks9_3250(-520, 1112), 3);
    add_background_object(create_bgsnow1_3247(-544, 1136), 3);
    add_background_object(create_bgsnow1_3247(-512, 1136), 3);
    add_background_object(create_bgsnow2_3261(-528, 1144), 3);
    add_background_object(create_bgsnow3_3260(-520, 1128), 3);
    add_background_object(create_bgsnow4_3262(-520, 1136), 3);
    add_background_object(create_bgsnow5_3255(-512, 1136), 3);
    add_background_object(create_bgsnow6_3256(-512, 1120), 3);
    add_background_object(create_bgsnow7_3259(-520, 1128), 3);
    add_background_object(create_bgsnow8_3252(-472, 1136), 3);
    add_background_object(create_bgsnow9_3245(-456, 1144), 3);
    add_background_object(create_bgrocks14_3239(-424, 1112), 3);
    add_background_object(create_bgrocks12_3263(-472, 1104), 3);
    add_background_object(create_bgrocks13_3235(-560, 1128), 3);
    add_background_object(create_bgrocks1_3236(512, 1544), 3);
    add_background_object(create_bgrocks1_3236(768, 1544), 3);
    add_background_object(create_bgsnow1_3247(640, 1528), 3);
    add_background_object(create_bgsnow1_3247(768, 1528), 3);
    add_background_object(create_bgsnow1_3247(512, 1528), 3);
    add_background_object(create_bgsnow1_3247(896, 1528), 3);
    add_background_object(create_bgrocks1_3236(1024, 1544), 3);
    add_background_object(create_bgrocks1_3236(1280, 1544), 3);
    add_background_object(create_bgsnow1_3247(1152, 1528), 3);
    add_background_object(create_bgsnow1_3247(1280, 1528), 3);
    add_background_object(create_bgsnow1_3247(1024, 1528), 3);
    add_background_object(create_bgsnow1_3247(1408, 1528), 3);
    add_background_object(create_bgrocks1_3236(1536, 1544), 3);
    add_background_object(create_bgrocks1_3236(1792, 1544), 3);
    add_background_object(create_bgsnow1_3247(1664, 1528), 3);
    add_background_object(create_bgsnow1_3247(1792, 1528), 3);
    add_background_object(create_bgsnow1_3247(1536, 1528), 3);
    add_background_object(create_bgsnow1_3247(1920, 1528), 3);
    add_background_object(create_bgrocks1_3236(2048, 1544), 3);
    add_background_object(create_bgsnow1_3247(2048, 1528), 3);
    add_background_object(create_bgsnow1_3247(2176, 1528), 3);
    add_background_object(create_bgrocks1_3236(2304, 1544), 3);
    add_background_object(create_bgsnow1_3247(2304, 1528), 3);
    add_background_object(create_bgsnow1_3247(2432, 1528), 3);
    add_background_object(create_bgrocks1_3236(2560, 1544), 3);
    add_background_object(create_bgsnow1_3247(2560, 1528), 3);
    add_background_object(create_bgsnow1_3247(2688, 1528), 3);
    add_background_object(create_bgrocks1_3236(2816, 1544), 3);
    add_background_object(create_bgsnow1_3247(2816, 1528), 3);
    add_background_object(create_bgsnow1_3247(2944, 1528), 3);
    add_background_object(create_bgrocks1_3236(3072, 1544), 3);
    add_background_object(create_bgsnow1_3247(3072, 1528), 3);
    add_background_object(create_bgsnow1_3247(3200, 1528), 3);
    add_background_object(create_bgfireplace_4119(2288, 1512), 3);
    add_background_object(create_bgrocks1_3236(3328, 1544), 3);
    add_background_object(create_bgsnow1_3247(3328, 1528), 3);
    add_background_object(create_bgsnow1_3247(3456, 1528), 3);
    add_background_object(create_bgrocks1_3236(3584, 1544), 3);
    add_background_object(create_bgsnow1_3247(3584, 1528), 3);
    add_background_object(create_bgsnow1_3247(3712, 1528), 3);
    add_background_object(create_bgrocks1_3236(3840, 1544), 3);
    add_background_object(create_bgsnow1_3247(3840, 1528), 3);
    add_background_object(create_bgsnow1_3247(3968, 1528), 3);
    add_background_object(create_bgrocks1_3236(4096, 1544), 3);
    add_background_object(create_bgsnow1_3247(4096, 1528), 3);
    add_background_object(create_bgsnow1_3247(4224, 1528), 3);
    add_background_object(create_bgrocks1_3236(4352, 1544), 3);
    add_background_object(create_bgsnow1_3247(4352, 1528), 3);
    add_background_object(create_bgsnow1_3247(4480, 1528), 3);
    add_background_object(create_bgrocks1_3236(4608, 1544), 3);
    add_background_object(create_bgsnow1_3247(4608, 1528), 3);
    add_background_object(create_bgsnow1_3247(4736, 1528), 3);
    add_background_object(create_bgrocks4_3240(0, 208), 3);
    add_background_object(create_bgrocks7_3242(128, 240), 3);
    add_background_object(create_bgrocks15_3237(16, 224), 3);
    add_background_object(create_bgsnow8_3252(256, 256), 3);
    add_background_object(create_bgrocks15_3237(128, 288), 3);
    add_background_object(create_bgsnow4_3262(128, 224), 3);
    add_background_object(create_bgsnow2_3261(0, 192), 3);
    add_background_object(create_bgrocks1_3236(0, 416), 3);
    add_background_object(create_bgrocks9_3250(256, 416), 3);
    add_background_object(create_bgrocks1_3236(0, 544), 3);
    add_background_object(create_bgrocks9_3250(256, 544), 3);
    add_background_object(create_bgrocks1_3236(0, 928), 3);
    add_background_object(create_bgrocks9_3250(256, 928), 3);
    add_background_object(create_bgrocks1_3236(0, 1056), 3);
    add_background_object(create_bgrocks9_3250(256, 1056), 3);
    add_background_object(create_bgrocks8_3254(0, 1168), 3);
    add_background_object(create_bgrocks8_3254(128, 1168), 3);
    add_background_object(create_bgrocks1_3236(0, 672), 3);
    add_background_object(create_bgrocks9_3250(256, 672), 3);
    add_background_object(create_bgrocks1_3236(0, 800), 3);
    add_background_object(create_bgrocks9_3250(256, 800), 3);
    add_background_object(create_bgrocks1_3236(792, 1112), 3);
    add_background_object(create_bgsnow1_3247(792, 1096), 3);
    add_background_object(create_bgsnow1_3247(920, 1096), 3);
    add_background_object(create_bgrocks8_3254(792, 1224), 3);
    add_background_object(create_bgrocks8_3254(920, 1224), 3);
    add_background_object(create_bgrocks10_3251(776, 1104), 3);
    add_background_object(create_bgrocks9_3250(1048, 1104), 3);
    add_background_object(create_bgsnow8_3252(1048, 1096), 3);
    add_background_object(create_bgsnow9_3245(776, 1096), 3);
    add_background_object(create_backdrop6_608(4432, 128), 3);
    add_background_object(create_backdrop6_608(4496, 128), 3);
    add_background_object(create_backdrop6_608(4560, 128), 3);
    add_background_object(create_backdrop6_608(4680, 128), 3);
    add_background_object(create_backdrop6_608(4368, 128), 3);
    add_background_object(create_backdrop6_608(4624, 128), 3);
    add_background_object(create_backdrop6_608(4240, 128), 3);
    add_background_object(create_backdrop6_608(4304, 128), 3);
    add_background_object(create_backdrop7_4120(4184, 128), 3);
    add_background_object(create_backdrop8_4121(4736, 128), 3);
    add_background_object(create_tentfloorfadeleft_632(4184, 296), 3);
    add_background_object(create_tentfloorfaderight_633(4672, 296), 3);
    add_background_object(create_treehousesolidblack2_656(4544, 0), 3);
    add_background_object(create_treehousesolidblack2_656(4672, 0), 3);
    add_background_object(create_treehousesolidblack2_656(4288, 0), 3);
    add_background_object(create_treehousesolidblack2_656(4416, 0), 3);
    add_background_object(create_treehousesolidblack2_656(4160, 0), 3);
    add_background_object(create_treehousesolidblack2_656(4032, 0), 3);
    add_background_object(create_treehousesolidblack2_656(4056, 256), 3);
    add_background_object(create_treehousesolidblack2_656(4056, 128), 3);
    add_background_object(create_treehousesolidblack2_656(3928, 256), 3);
    add_background_object(create_treehousesolidblack2_656(3928, 128), 3);
    add_background_object(create_treehousesolidblack2_656(3904, 0), 3);
    add_background_object(create_tentfloorfadeleft_632(4184, 344), 3);
    add_background_object(create_tentfloorfaderight_633(4672, 344), 3);
    add_background_object(create_tentfloorfaderight_633(4672, 392), 3);
    add_background_object(create_tentfloorfadeleft_632(4184, 392), 3);
    add_background_object(create_treehousesolidblack2_656(4056, 384), 3);
    add_background_object(create_treehousesolidblack2_656(3928, 384), 3);
    add_background_object(create_hearttank_630(4296, 216), 3);
    add_background_object(create_backdrop12_4122(4592, 280), 3);
    add_background_object(create_backdrop12_4122(4464, 280), 3);
    add_background_object(create_backdrop12_4122(4336, 280), 3);
    add_background_object(create_fdpowercore1_3678(4408, 504), 3);
    add_background_object(create_fdpowercore2_3676(4544, 696), 3);
    add_background_object(create_fdpowercore2_3676(4544, 632), 3);
    add_background_object(create_fdpowercore3_3677(4544, 568), 3);
    add_background_object(create_fdcoreterminal_3679(4448, 680), 3);
    add_background_object(create_fdcoreterminal_3679(4608, 680), 3);
    add_background_object(create_fdfloor1_3585(4352, 760), 3);
    add_background_object(create_fdfloor1_3585(4416, 760), 3);
    add_background_object(create_fdfloor1_3585(4480, 760), 3);
    add_background_object(create_fdfloor1_3585(4608, 760), 3);
    add_background_object(create_fdfloor1_3585(4672, 760), 3);
    add_background_object(create_fdfloor1_3585(4736, 760), 3);
    add_object(create_playerzaotank2_4123(3347, 254), 3);
    add_object(create_playerzaotank_4124(3360, 268), 3);
    add_object(create_playerstartingpoint_375(189, 1509), 3);
    add_object(create_objectdigspot_755(4840, 168), 3);
    add_object(create_themagister_2128(-212, 1439), 3);
    add_object(create_gongshield_652(-272, 1424), 3);
    add_object(create_npcgong_653(-272, 1424), 3);
    add_object(create_npcmayor_4060(-328, 1424), 3);
    add_object(create_brevon_3698(827, 1097), 3);
    add_object(create_monitorrings_424(4544, 264), 3);
    add_object(create_monitorrings_424(4416, 264), 3);
    add_object(create_layerobject_10(-160, 536), 3);
    add_object(create_npcneera_2480(4399, 271), 3);
    add_object(create_magisterletter_4125(3497, 1687), 3);
    add_object(create_bossholodragonhitspot1_3092(5568, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(5648, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(5728, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(5808, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(5888, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(5968, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6048, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6128, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6208, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6288, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6368, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6448, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6528, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6608, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6688, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6768, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6848, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(6928, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7008, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7088, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7176, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7264, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7368, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7472, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7576, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7680, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7784, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7888, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(7992, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(8096, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(8200, 1216), 3);
    add_object(create_bossholodragonhitspot1_3092(8304, 1216), 3);
    add_object(create_bossholodragonhitspot2_3093(5608, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(5688, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(5768, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(5848, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(5928, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6008, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6088, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6168, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6248, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6328, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6408, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6488, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6568, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6648, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6728, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6808, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6888, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(6968, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7048, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7128, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7216, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7312, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7416, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7520, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7624, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7728, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7832, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(7936, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(8040, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(8144, 1240), 3);
    add_object(create_bossholodragonhitspot2_3093(8248, 1240), 3);
    add_object(create_bossholodragonhitspot3_3094(5648, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(5728, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(5808, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(5888, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(5968, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6048, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6128, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6208, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6288, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6368, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6448, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6528, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6608, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6688, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6768, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6848, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(6928, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7008, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7088, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7168, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7256, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7360, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7464, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7568, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7672, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7776, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7880, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(7984, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(8088, 1288), 3);
    add_object(create_bossholodragonhitspot3_3094(8192, 1288), 3);
    add_object(create_npchologram1_3083(2910, 1796), 3);
    add_object(create_npcpangu_3096(3040, 1794), 3);
    add_object(create_npchologram2_3097(3014, 1798), 3);
    add_object(create_npcpanguleftarm_3098(3074, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3082, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3098, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3106, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3114, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3122, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3138, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3146, 1796), 3);
    add_object(create_npcpanguleftarm_3098(3154, 1796), 3);
    add_object(create_npcpangurightarm_3099(3074, 1804), 3);
    add_object(create_npcpangurightarm_3099(3082, 1804), 3);
    add_object(create_npcpangurightarm_3099(3098, 1804), 3);
    add_object(create_npcpangurightarm_3099(3106, 1804), 3);
    add_object(create_npcpangurightarm_3099(3114, 1804), 3);
    add_object(create_npcpangurightarm_3099(3122, 1804), 3);
    add_object(create_npcpangurightarm_3099(3138, 1804), 3);
    add_object(create_npcpangurightarm_3099(3146, 1804), 3);
    add_object(create_npcpangurightarm_3099(3154, 1804), 3);
    add_object(create_npcshellduck_552(-148, 1281), 3);
    add_object(create_playerzaotank2_4123(3283, 254), 3);
    add_object(create_playerzaotank_4124(3296, 268), 3);
    add_object(create_schmupfloor_4126(3200, 288), 3);
    add_object(create_schmupfloor_4126(3264, 288), 3);
    add_object(create_schmupfloor_4126(3328, 288), 3);
    add_object(create_schmupfloor_4126(3392, 288), 3);
    add_object(create_schmupfloor_4126(3456, 288), 3);
    add_object(create_schmupfloor_4126(3520, 288), 3);
    add_object(create_schmupfloor_4126(3584, 288), 3);
    add_object(create_schmupfloor_4126(3648, 288), 3);
    add_object(create_playerzaotank2_4123(3219, 254), 3);
    add_object(create_playerzaotank_4124(3232, 268), 3);
    add_object(create_kingdomstone_3680(4576, 672), 3);
    add_object(create_computerterminal_3681(4456, 680), 3);
    add_object(create_computerterminal2_3683(4616, 680), 3);
    add_object(create_enemyspawntube_2209(4576, 804), 3);
    add_object(create_npcsyntaxleftarm_2532(4905, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(4921, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(4937, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(4953, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(4969, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(4985, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(5001, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(4889, 602), 3);
    add_object(create_npcsyntaxleftarm_2532(4873, 602), 3);
    add_object(create_npcsyntaxrightarm_2533(4905, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(4921, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(4937, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(4953, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(4969, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(4985, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(5001, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(4889, 610), 3);
    add_object(create_npcsyntaxrightarm_2533(4873, 610), 3);
    add_object(create_npcsyntax_4087(4448, 645), 3);
    add_object(create_npcdail_4127(4428, 759), 3);
    add_object(create_npcserpentine_965(4388, 732), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_backdrop10_664(4736, 128), 4);
    add_background_object(create_backdrop11_665(4184, 128), 4);
    add_background_object(create_backdrop9_663(4240, 264), 4);
    add_background_object(create_backdrop_611(4256, 264), 4);
    add_object(create_objecttententrance_658(2112, 1432), 4);
    add_object(create_objecttententrance_658(1944, 1432), 4);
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
    add_object(create_hazardspikesup_2442(-208, 392), 5);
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
    add_object(create_sarassteampluginfreedomplanet_26(-232, -88), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guiweaponslot_478(160, -40), 6);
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
    add_object(create_guiweaponslot_478(144, -40), 6);
    add_object(create_guiweaponslot_478(128, -40), 6);
    add_object(create_guiweaponslot_478(112, -40), 6);
    add_object(create_guiweaponslot_478(96, -40), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_message_4128(56, 40), 6);
    add_object(create_dialogdata_4129(-136, 464), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_locationname_589(16, 192), 7);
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
    loop_jeeps_running = false;
    loop_jeeps_index = 0;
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
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_sttroops_running = false;
    loop_sttroops_index = 0;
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
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_84, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_84, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_84, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_84, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_84, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_84, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_84, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_84, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_84, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_84, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_84, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_84, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_84, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_84, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_84, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_84, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_84, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_84, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_84, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_84, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_84, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_84, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_84, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_84, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_84, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_84, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_84, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_84, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_84, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_84, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_84, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_84, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_84, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_84, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_84, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_84, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_84, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_84, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_84, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_84, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_84, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_84, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_84, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_84, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_84, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    not_always_1810_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_1614_84 = false;
    not_always_840_13 = loop_count;
    once_condition_2032_84 = false;
    once_condition_1851_84 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_ship_crash_1 = false;
    group_sound_events_spade_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1613_84 = false;
    not_always_178_8 = loop_count;
    once_condition_1599_84 = false;
    group_main_engine_level_specific_methods_cutscenes_ending_1 = false;
    once_condition_1771_84 = false;
    not_always_1838_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_177_8 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_149_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_1764_84 = false;
    not_always_1814_72 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_68_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    once_condition_1687_84 = false;
    not_always_1580_84 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    once_condition_1791_84 = false;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_all_shields_1 = false;
    not_always_252_78 = loop_count;
    not_always_1874_84 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1743_84 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    once_condition_1744_84 = false;
    not_always_96_0 = loop_count;
    once_condition_2031_84 = false;
    once_condition_1973_84 = false;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1581_84 = loop_count;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = true;
    not_always_99_0 = loop_count;
    once_condition_539_81 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1216_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_cities_unite_1 = false;
    once_condition_1742_84 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1 = false;
    group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_main_engine_level_specific_methods_cutscenes_pangu_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_1749_84 = loop_count;
    not_always_101_0 = loop_count;
    once_condition_1690_84 = false;
    once_condition_1933_84 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    once_condition_1881_84 = false;
    once_condition_1850_84 = false;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    once_condition_1508_84 = false;
    not_always_2235_36 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    once_condition_1693_84 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    once_condition_1802_84 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    once_condition_1992_84 = false;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    once_condition_1650_84 = false;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_1598_84 = false;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_1923_84 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    once_condition_1776_84 = false;
    once_condition_1974_84 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
    not_always_64_0 = loop_count;
    once_condition_2022_84 = false;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1984_15 = loop_count;
    group_pause_1 = false;
    once_condition_1691_84 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1 = true;
    once_condition_554_81 = false;
    once_condition_1864_84 = false;
    once_condition_1772_84 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    not_always_70_13 = loop_count;
    once_condition_1713_84 = false;
    not_always_1153_14 = loop_count;
    not_always_1981_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_2058_83 = false;
    once_condition_63_13 = false;
    not_always_2236_36 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1896_69 = loop_count;
    not_always_1813_72 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    once_condition_1752_84 = false;
    not_always_1533_13 = loop_count;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    once_condition_1688_84 = false;
    not_always_532_13 = loop_count;
    once_condition_1610_84 = false;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_424_13 = loop_count;
    once_condition_1507_84 = false;
    not_always_1808_16 = loop_count;
    once_condition_1692_84 = false;
    not_always_1817_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    once_condition_1747_84 = false;
    not_always_59_13 = loop_count;
    once_condition_1792_84 = false;
    not_always_759_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
}
void Frames::event_func_20525()
{
    // event 1643_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1643_85_end;
        breakableshuigangpillar_4219_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!breakableshuigangpillar_4219_instances.has_selection()) goto event_1643_85_end;
        FrameObject * single_instance_1643_85_0; single_instance_1643_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakableshuigangpillar_4219_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableshuigangpillarpiece_4130(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_85_0 == NULL)
                    single_instance_1643_85_0 = new_obj;
            }
        }
        if (single_instance_1643_85_0 == NULL) {
            single_instance_1643_85_0 = add_object(create_breakableshuigangpillarpiece_4130(0, 0), 0);
            single_instance_1643_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1643_85_0))->alterables->values.set(2, loop_pillar_index);
        ((Active*)((Active*)single_instance_1643_85_0))->force_frame(((Active*)single_instance_1643_85_0)->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1643_85_0))->alterables->values.set(1, -5+((Active*)single_instance_1643_85_0)->alterables->values.get(2)*2);
        ((Active*)((Active*)single_instance_1643_85_0))->alterables->values.set(0, 20+((Active*)single_instance_1643_85_0)->alterables->values.get(2));
    }
    event_1643_85_end: ;
}
void Frames::loop_pillar_85()
{
    event_func_20525();
}
void Frames::event_func_20526()
{
    // event 1872_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1872_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1872_85_end;
        FrameObject * single_instance_1872_85_0; single_instance_1872_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1872_85_0 == NULL)
                    single_instance_1872_85_0 = new_obj;
            }
        }
        if (single_instance_1872_85_0 == NULL) {
            single_instance_1872_85_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1872_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1872_85_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1872_85_0))->force_frame(115+((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1872_85_end: ;
}
void Frames::loop_spawndebris_85()
{
    event_func_1320();
    event_func_20526();
}
void Frames::event_func_20527()
{
    // event 1736_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1736_85_end;
        FrameObject * single_instance_1736_85_0; single_instance_1736_85_0 = NULL;
        // select single: true false false
        npcking_4214_instances.clear_selection();
        for (ObjectIterator p_it(npcking_4214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 0, parent->y + -35), parent->layer);
                if (single_instance_1736_85_0 == NULL)
                    single_instance_1736_85_0 = new_obj;
            }
        }
        if (single_instance_1736_85_0 == NULL) {
            single_instance_1736_85_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_1736_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1736_85_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_1736_85;
        swap_1736_85.clear();
        {
            swap_1736_85.push_back(((Active*)single_instance_1736_85_0));
        }
        ((Active*)((Active*)single_instance_1736_85_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1736_85_0))->set_x(((Active*)single_instance_1736_85_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1736_85_0))->set_y(((Active*)single_instance_1736_85_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1736_85_0))->set_direction(pick_random(6, 0, 1, 2, 3, 4, 5));
        ((Active*)((Active*)single_instance_1736_85_0))->get_movement()->set_deceleration(0);
        swap_position(swap_1736_85);
    }
    event_1736_85_end: ;
}
void Frames::loop_head_85()
{
    event_func_20527();
}
void Frames::event_func_20528()
{
    // event 3180_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3180_85_end;
        if (!((global_values->get(4)) != (19))) goto event_3180_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub5_ogg_320, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3180_85_end: ;
}
void Frames::event_func_20529()
{
    // event 3181_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3181_85_end;
        if (!((global_values->get(4)) == (19))) goto event_3181_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub3_ogg_321, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3181_85_end: ;
}
void Frames::event_func_20530()
{
    // event 3182_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3182_85_end;
        if (!((global_values->get(4)) == (20))) goto event_3182_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_rescue_ogg_101, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3182_85_end: ;
}
void Frames::loop_play_music_5_85()
{
    event_func_20528();
    event_func_20529();
    event_func_20530();
}
void Frames::event_func_20531()
{
    // event 3183_85
    bool or_result_3183_85 = false;
    bool or_temp_result_3183_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3183_85_0_end;
        if (!((global_values->get(4)) < (2))) goto or_event_3183_85_0_end;
        or_result_3183_85 = true;
        or_temp_result_3183_85_0 = true;
    }
    or_event_3183_85_0_end: ;
    // event 3183_85
    bool or_temp_result_3183_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3183_85_1_end;
        if (!((global_values->get(4)) == (5))) goto or_event_3183_85_1_end;
        or_result_3183_85 = true;
        or_temp_result_3183_85_1 = true;
        or_event_3183_85_1_end: ;
        if (!or_result_3183_85) goto or_final_or_event_3183_85_1_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_brevon_ogg_302, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_3183_85_1_end: ;
}
void Frames::event_func_20532()
{
    // event 3185_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3185_85_end;
        if (!((global_values->get(4)) == (3))) goto event_3185_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10c_ogg_239, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3185_85_end: ;
}
void Frames::event_func_20533()
{
    // event 3186_85
    bool or_result_3186_85 = false;
    bool or_temp_result_3186_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3186_85_0_end;
        if (!((global_values->get(4)) == (4))) goto or_event_3186_85_0_end;
        or_result_3186_85 = true;
        or_temp_result_3186_85_0 = true;
    }
    or_event_3186_85_0_end: ;
    // event 3186_85
    bool or_temp_result_3186_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3186_85_1_end;
        if (!((global_values->get(4)) == (6))) goto or_event_3186_85_1_end;
        or_result_3186_85 = true;
        or_temp_result_3186_85_1 = true;
        or_event_3186_85_1_end: ;
        if (!or_result_3186_85) goto or_final_or_event_3186_85_1_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub2_ogg_322, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_3186_85_1_end: ;
}
void Frames::event_func_20534()
{
    // event 3187_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3187_85_end;
        if (!((global_values->get(4)) == (7))) goto event_3187_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_chase_ogg_144, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3187_85_end: ;
}
void Frames::event_func_20535()
{
    // event 3188_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3188_85_end;
        if (!((global_values->get(4)) >= (9))) goto event_3188_85_end;
        if (!((global_values->get(4)) <= (11))) goto event_3188_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub3_ogg_321, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3188_85_end: ;
}
void Frames::event_func_20536()
{
    // event 3189_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3189_85_end;
        if (!((global_values->get(4)) == (12))) goto event_3189_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_brevon_ogg_302, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3189_85_end: ;
}
void Frames::event_func_20537()
{
    // event 3190_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3190_85_end;
        if (!((global_values->get(4)) == (13))) goto event_3190_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_night_ogg_102, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3190_85_end: ;
}
void Frames::event_func_20538()
{
    // event 3191_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3191_85_end;
        if (!((global_values->get(4)) == (14))) goto event_3191_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_secret_ogg_50, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3191_85_end: ;
}
void Frames::event_func_20539()
{
    // event 3192_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3192_85_end;
        if (!((global_values->get(4)) >= (16))) goto event_3192_85_end;
        if (!((global_values->get(4)) <= (18))) goto event_3192_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_night_ogg_102, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3192_85_end: ;
}
void Frames::event_func_20540()
{
    // event 3193_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3193_85_end;
        if (!((global_values->get(4)) == (19))) goto event_3193_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_river_ogg_300, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3193_85_end: ;
}
void Frames::event_func_20541()
{
    // event 3194_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3194_85_end;
        if (!((global_values->get(4)) == (20))) goto event_3194_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub4_ogg_220, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3194_85_end: ;
}
void Frames::event_func_20542()
{
    // event 3195_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3195_85_end;
        if (!((global_values->get(4)) == (23))) goto event_3195_85_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub3_ogg_321, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3195_85_end: ;
}
void Frames::loop_play_music_6_85()
{
    event_func_20531();
    event_func_19935();
    event_func_20532();
    event_func_20533();
    event_func_20534();
    event_func_20535();
    event_func_20536();
    event_func_20537();
    event_func_20538();
    event_func_20539();
    event_func_20540();
    event_func_20541();
    event_func_20542();
}
void Frames::event_func_20543()
{
    // event 2460_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2460_85_end;
        enemyelite_2526_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelite_2526(0, 1655), 3);
            enemyelite_2526_instances.add_back();
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6300+loop_st_index*40+sin_deg(loop_st_index*65)*30);
            ((Active*)*it)->move_back();
        }
    }
    event_2460_85_end: ;
}
void Frames::loop_st_85()
{
    event_func_20543();
}
void Frames::loop_wrapper_sound_hurt1_85(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_85(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_85(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_85(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_85(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_sound_idle7_85(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_85(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_85(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_85(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_85(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_sound_explode8_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_85(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_85(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_85(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_85(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_play_music_2_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_36();
}
void Frames::loop_wrapper_sound_attack1_85(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_85(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_85(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_uppercut3_85(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_85(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_80();
}
void Frames::loop_wrapper_play_music_1_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_36();
}
void Frames::loop_wrapper_play_music_5_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_85();
}
void Frames::loop_wrapper_play_music_6_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_85();
}
void Frames::loop_wrapper_sound_go0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_process_call_me_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_85(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_80();
}
void Frames::loop_wrapper_sound_explode3_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_85(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_85(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_85(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::event_func_20544()
{
    // event 1617_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1617_85_end;
        if (!((((Active*)foreach_instance_sgs)->alterables->values.get(3)) == (1))) goto event_1617_85_end;
        if (!((((Active*)foreach_instance_sgs)->get_frame()) == (1))) goto event_1617_85_end;
        if (!(((Active*)foreach_instance_sgs)->alterables->flags.is_off(2))) goto event_1617_85_end;
        ((Active*)((Active*)foreach_instance_sgs))->alterables->flags.enable(2);
        FrameObject * single_instance_1617_85_0; single_instance_1617_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypellet_881(((Active*)foreach_instance_sgs)->get_action_x() - ((Active*)foreach_instance_sgs)->layer->off_x + 0, ((Active*)foreach_instance_sgs)->get_action_y() - ((Active*)foreach_instance_sgs)->layer->off_y + 0), ((Active*)foreach_instance_sgs)->layer);
            if (single_instance_1617_85_0 == NULL)
                single_instance_1617_85_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1617_85_0))->set_direction(((Active*)foreach_instance_sgs)->get_direction()-1);
        ((Active*)((Active*)single_instance_1617_85_0))->get_movement()->set_speed(100);
        ((Active*)((Active*)single_instance_1617_85_0))->alterables->flags.enable(2);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1617_85_0))->get_movement()->set_gravity(0);
    }
    event_1617_85_end: ;
}
void Frames::foreach_sgs_85()
{
    event_func_20544();
}
void Frames::event_func_20545()
{
    // event 1821_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1821_85_end;
        if (!((((Active*)foreach_instance_elite)->alterables->values.get(0)) == (0))) goto event_1821_85_end;
        if (!((((Active*)foreach_instance_elite)->alterables->values.get(2)) != (0))) goto event_1821_85_end;
        if (!((get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))) < (5))) goto event_1821_85_end;
        ((Active*)((Active*)foreach_instance_elite))->force_animation(1);
        ((Active*)((Active*)foreach_instance_elite))->force_speed(get_max(get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))*8, 20));
    }
    event_1821_85_end: ;
}
void Frames::event_func_20546()
{
    // event 1822_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1822_85_end;
        if (!((((Active*)foreach_instance_elite)->alterables->values.get(0)) == (0))) goto event_1822_85_end;
        if (!((get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))) >= (5))) goto event_1822_85_end;
        ((Active*)((Active*)foreach_instance_elite))->force_animation(2);
        ((Active*)((Active*)foreach_instance_elite))->force_speed(get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))*8);
    }
    event_1822_85_end: ;
}
void Frames::event_func_20547()
{
    // event 1852_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1852_85_end;
        if (!(((Active*)foreach_instance_elite)->test_animation(12))) goto event_1852_85_end;
        if (!((((Active*)foreach_instance_elite)->get_frame()) == (1))) goto event_1852_85_end;
        if (!(((Active*)foreach_instance_elite)->alterables->flags.is_off(2))) goto event_1852_85_end;
        FrameObject * single_instance_1852_85_0; single_instance_1852_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2524(((Active*)foreach_instance_elite)->get_action_x() - ((Active*)foreach_instance_elite)->layer->off_x + 0, ((Active*)foreach_instance_elite)->get_action_y() - ((Active*)foreach_instance_elite)->layer->off_y + 0), ((Active*)foreach_instance_elite)->layer);
            if (single_instance_1852_85_0 == NULL)
                single_instance_1852_85_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1852_85_0))->alterables->values.set(0, 12);
        ((Active*)single_instance_1852_85_0)->move_back(((Active*)foreach_instance_elite));
        ((Active*)((Active*)single_instance_1852_85_0))->alterables->values.set(1, (((Active*)foreach_instance_elite)->alterables->values.get(1)+1)*90-180);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)((Active*)single_instance_1852_85_0))->set_direction(4);
        ((Active*)((Active*)foreach_instance_elite))->alterables->flags.enable(2);
    }
    event_1852_85_end: ;
}
void Frames::foreach_elite_85()
{
    event_func_20545();
    event_func_20546();
    event_func_20547();
}
void Frames::event_func_20548()
{
    // event 1889_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1889_85_end;
        if (!((((Active*)foreach_instance_esp)->alterables->values.get(1)) == (1))) goto event_1889_85_end;
        FrameObject * single_instance_1889_85_0; single_instance_1889_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsspadeimage_338(((Active*)foreach_instance_esp)->x + 0, ((Active*)foreach_instance_esp)->y + 0), ((Active*)foreach_instance_esp)->layer);
            if (single_instance_1889_85_0 == NULL)
                single_instance_1889_85_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1889_85_0))->set_direction(12);
    }
    event_1889_85_end: ;
}
void Frames::foreach_esp_85()
{
    event_func_20548();
}
void Frames::event_func_20549()
{
    // event 1672_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1672_85_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -2);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(20, 9);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
    }
    event_1672_85_end: ;
}
void Frames::col_1_85()
{
    event_func_20549();
}
void Frames::event_func_20550()
{
    // event 1622_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1622_85_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(2))) goto event_1622_85_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) <= (0))) goto event_1622_85_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(5))) goto event_1622_85_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1622_85_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1622_85_0; single_instance_1622_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1622_85_0 == NULL)
                single_instance_1622_85_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -4);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, 0);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 4);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
    }
    event_1622_85_end: ;
}
