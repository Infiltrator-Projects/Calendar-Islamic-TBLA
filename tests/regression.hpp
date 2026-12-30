// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 1300, 1, 1, 0, false},
        {2408762, true, 1300, 1, 2, 0, false},
        {2440588, true, 1389, 10, 23, 0, false},
        {2451545, true, 1420, 9, 25, 0, false},
        {2460311, true, 1445, 6, 20, 0, false},
        {2518000, true, 1608, 4, 6, 0, false},
        {2518001, true, 1608, 4, 7, 0, false},
        {260090, true, -4764, 8, 2, 0, false},
        {594571, true, -3820, 6, 20, 0, false},
        {1244983, true, -1985, 11, 22, 0, false},
        {1721269, true, -641, 12, 9, 0, false},
        {2073154, true, 352, 12, 8, 0, false},
        {2337169, true, 1097, 12, 20, 0, false},
        {2415084, true, 1317, 11, 4, 0, false},
        {2416293, true, 1321, 4, 2, 0, false},
        {2417556, true, 1324, 10, 25, 0, false},
        {2418189, true, 1326, 8, 8, 0, false},
        {2419449, true, 1330, 2, 28, 0, false},
        {2420712, true, 1333, 9, 22, 0, false},
        {2421975, true, 1337, 4, 14, 0, false},
        {2422608, true, 1339, 1, 27, 0, false},
        {2423871, true, 1342, 8, 20, 0, false},
        {2425131, true, 1346, 3, 11, 0, false},
        {2426391, true, 1349, 10, 1, 0, false},
        {2427021, true, 1351, 7, 11, 0, false},
        {2428278, true, 1355, 1, 28, 0, false},
        {2429541, true, 1358, 8, 20, 0, false},
        {2430801, true, 1362, 3, 11, 0, false},
        {2431431, true, 1363, 12, 21, 0, false},
        {2432694, true, 1367, 7, 14, 0, false},
        {2433957, true, 1371, 2, 7, 0, false},
        {2435220, true, 1374, 9, 1, 0, false},
        {2435853, true, 1376, 6, 13, 0, false},
        {2437116, true, 1380, 1, 6, 0, false},
        {2438373, true, 1383, 7, 23, 0, false},
        {2439636, true, 1387, 2, 16, 0, false},
        {2440896, true, 1390, 9, 7, 0, false},
        {2441526, true, 1392, 6, 16, 0, false},
        {2442789, true, 1396, 1, 10, 0, false},
        {2444049, true, 1399, 7, 29, 0, false},
        {2445309, true, 1403, 2, 19, 0, false},
        {2445939, true, 1404, 11, 30, 0, false},
        {2447202, true, 1408, 6, 22, 0, false},
        {2448465, true, 1412, 1, 16, 0, false},
        {2449725, true, 1415, 8, 6, 0, false},
        {2450349, true, 1417, 5, 10, 0, false},
        {2451323, true, 1420, 2, 9, 0, false},
        {2451744, true, 1421, 4, 16, 0, false},
        {2452165, true, 1422, 6, 24, 0, false},
        {2452578, true, 1423, 8, 24, 0, false},
        {2453838, true, 1427, 3, 14, 0, false},
        {2455101, true, 1430, 10, 7, 0, false},
        {2456361, true, 1434, 4, 27, 0, false},
        {2456994, true, 1436, 2, 10, 0, false},
        {2458257, true, 1439, 9, 4, 0, false},
        {2459517, true, 1443, 3, 23, 0, false},
        {2460780, true, 1446, 10, 16, 0, false},
        {2461410, true, 1448, 7, 26, 0, false},
        {2462670, true, 1452, 2, 16, 0, false},
        {2463933, true, 1455, 9, 10, 0, false},
        {2465193, true, 1459, 3, 29, 0, false},
        {2466456, true, 1462, 10, 22, 0, false},
        {2467083, true, 1464, 7, 30, 0, false},
        {2468343, true, 1468, 2, 19, 0, false},
        {2469603, true, 1471, 9, 10, 0, false},
        {2470863, true, 1475, 3, 30, 0, false},
        {2471496, true, 1477, 1, 13, 0, false},
        {2472759, true, 1480, 8, 6, 0, false},
        {2474007, true, 1484, 2, 13, 0, false},
        {2475267, true, 1487, 9, 4, 0, false},
        {2475900, true, 1489, 6, 16, 0, false},
        {2477160, true, 1493, 1, 7, 0, false},
        {2478423, true, 1496, 7, 30, 0, false},
        {2479686, true, 1500, 2, 22, 0, false},
        {2480313, true, 1501, 11, 30, 0, false},
        {2481576, true, 1505, 6, 23, 0, false},
        {2482839, true, 1509, 1, 16, 0, false},
        {2484102, true, 1512, 8, 9, 0, false},
        {2484732, true, 1514, 5, 19, 0, false},
        {2485992, true, 1517, 12, 9, 0, false},
        {2487255, true, 1521, 7, 3, 0, false},
        {2494723, true, 1542, 7, 29, 0, false},
        {2742006, true, 2240, 5, 23, 0, false},
        {3236475, true, 3635, 10, 3, 0, false},
        {3949153, true, 5646, 11, 20, 0, false},
        {4678466, true, 7704, 12, 17, 0, false},
        {5373481, true, 9666, 3, 30, 0, false},
        {INT64_MIN, false, 12345, 12, 23, 4, true},
        {INT64_MAX, false, 12345, 12, 23, 4, true},
        {-97559413, false, 12345, 12, 23, 4, true},
        {102440588, false, 12345, 12, 23, 4, true},
        {0, true, -5498, 8, 17, 0, false},
        {2415080, true, 1317, 10, 29, 0, false},
        {2451604, true, 1420, 11, 25, 0, false},
        {2460676, true, 1446, 7, 1, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408761},
        {2408761, 1, -25, true, 2408023},
        {2408761, 1, -1, true, 2408732},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408791},
        {2408761, 1, 25, true, 2409500},
        {2408761, 2, -25, true, 2399902},
        {2408761, 2, -1, true, 2408407},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409116},
        {2408761, 2, 25, true, 2417620},
        {2408762, 0, 0, true, 2408761},
        {2408762, 1, -25, true, 2408024},
        {2408762, 1, -1, true, 2408733},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409501},
        {2408762, 2, -25, true, 2399903},
        {2408762, 2, -1, true, 2408408},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409117},
        {2408762, 2, 25, true, 2417621},
        {2440588, 0, 0, true, 2440566},
        {2440588, 1, -25, true, 2439849},
        {2440588, 1, -1, true, 2440558},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440617},
        {2440588, 1, 25, true, 2441326},
        {2440588, 2, -25, true, 2431729},
        {2440588, 2, -1, true, 2440234},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440942},
        {2440588, 2, 25, true, 2449447},
        {2451545, 0, 0, true, 2451521},
        {2451545, 1, -25, true, 2450808},
        {2451545, 1, -1, true, 2451516},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451575},
        {2451545, 1, 25, true, 2452284},
        {2451545, 2, -25, true, 2442686},
        {2451545, 2, -1, true, 2451191},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451900},
        {2451545, 2, 25, true, 2460404},
        {2460311, 0, 0, true, 2460292},
        {2460311, 1, -25, true, 2459573},
        {2460311, 1, -1, true, 2460281},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460340},
        {2460311, 1, 25, true, 2461049},
        {2460311, 2, -25, true, 2451452},
        {2460311, 2, -1, true, 2459957},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460666},
        {2460311, 2, 25, true, 2469171},
        {2518000, 0, 0, true, 2517995},
        {2518000, 1, -25, true, 2517261},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518029},
        {2518000, 1, 25, true, 2518738},
        {2518000, 2, -25, true, 2509141},
        {2518000, 2, -1, true, 2517646},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518355},
        {2518000, 2, 25, true, 2526859},
        {2518001, 0, 0, true, 2517995},
        {2518001, 1, -25, true, 2517262},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518030},
        {2518001, 1, 25, true, 2518739},
        {2518001, 2, -25, true, 2509142},
        {2518001, 2, -1, true, 2517647},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518356},
        {2518001, 2, 25, true, 2526860},
        {2460311, 1, -1, true, 2460281},
        {2460345, 0, 0, true, 2460321},
        {2460379, 2, 1, true, 2460734},
        {2460430, 1, 1, true, 2460459},
        {2460464, 2, 1, true, 2460819},
        {2460515, 1, 1, true, 2460545},
        {2460549, 2, -1, true, 2460194},
        {2460600, 1, -1, true, 2460570},
        {2460634, 2, -1, true, 2460279},
        {2460685, 1, -1, true, 2460656},
        {2460719, 0, 0, true, 2460706},
        {2460753, 2, 1, true, 2461107},
        {2460804, 0, 0, true, 2460794},
        {2460838, 2, 1, true, 2461192},
        {2460889, 1, 1, true, 2460918},
        {2460923, 2, -1, true, 2460569},
        {2460974, 1, 1, true, 2461004},
        {2461008, 2, -1, true, 2460654},
        {2461059, 1, -1, true, 2461029},
        {2461093, 0, 0, true, 2461089},
        {2461144, 1, -1, true, 2461114},
        {2461178, 0, 0, true, 2461178},
        {2461212, 2, 1, true, 2461566},
        {2461263, 1, 1, true, 2461292},
        {2461297, 2, 1, true, 2461651},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461027},
        {2461433, 1, -1, true, 2461403},
        {2461467, 2, -1, true, 2461112},
        {2461518, 1, -1, true, 2461489},
        {2461552, 0, 0, true, 2461533},
        {2461586, 2, 1, true, 2461940},
        {2461637, 0, 0, true, 2461621},
        {2461671, 2, 1, true, 2462025},
        {2461722, 1, 1, true, 2461751},
        {2461756, 2, 1, true, 2462110},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en", 2460311, 5, "Monday, 20 Jumada II 1445 AH"},
        {"en_AU", 0, 5, "Monday, 17 Shaʻban -5498 AH"},
        {"en_AU", 2415080, 5, "Thursday, 29 Shawwal 1317 AH"},
        {"en_AU", 2451604, 5, "Tuesday, 25 Dhuʻl-Qiʻdah 1420 AH"},
        {"en_AU", 2460676, 5, "Tuesday, 1 Rajab 1446 AH"},
        {"ar", 2460375, 5, "الثلاثاء, ٢٥ شعبان ١٤٤٥ هـ"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 205 fixed cases and calendar boundary checks");
}
