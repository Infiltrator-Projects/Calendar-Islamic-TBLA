// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "host.hpp"
#include "language.hpp"

namespace calendar {
inline void render(Text& t,Day j,const Date& d,Part part) {
    const bool local=language([](unsigned tag) {
        return tag==code('a','r') ? 1 : tag==code('e','n') ? 0 : -1;
    });
    // Both local decimal digit sets occupy one contiguous block in UTF-8.
    auto number=[&](Day value) {
        if (!local) { t.number(value); return; }
        if (value<0) { t.put('-'); value=-value; }
        char bytes[20];
        int n=0;
        do { bytes[n++]=static_cast<char>(0xa0+value%10); value/=10; } while (value);
        while (n) { t.put(static_cast<char>(0xd9)); t.put(bytes[--n]); }
    };
    if (part==dayPart) { number(d.day); return; }
    auto year=[&] {

        number(d.year);
    };
    if (part==yearPart) { year(); return; }
    static constexpr const char* months[] = {
        "Muharram", "Safar", "Rabiʻ I", "Rabiʻ II",
        "Jumada I", "Jumada II", "Rajab", "Shaʻban",
        "Ramadan", "Shawwal", "Dhuʻl-Qiʻdah", "Dhuʻl-Hijjah"
    };
    static constexpr const char* weekdays[] = {
        "Monday", "Tuesday", "Wednesday", "Thursday",
        "Friday", "Saturday", "Sunday"
    };
    static constexpr const char* translated[] = {
        "محرم", "صفر", "ربيع الأول", "ربيع الآخر",
        "جمادى الأولى", "جمادى الآخرة", "رجب", "شعبان",
        "رمضان", "شوال", "ذو القعدة", "ذو الحجة"
    };
    static constexpr const char* names[] = {
        "الاثنين", "الثلاثاء", "الأربعاء", "الخميس",
        "الجمعة", "السبت", "الأحد"
    };
    const char* month=local ? translated[d.month-1] : months[d.month-1];
    if (part==monthPart) { t.write(month); return; }
    auto weekday=[&] {
        const int w=wrap(j,7);
        t.write(local ? names[w] : label(DAY_1+(w+1)%7,weekdays[w]));
    };
    if (part==fullPart) { weekday(); t.write(", "); }
    number(d.day); t.put(' '); t.write(month); t.put(' '); year();
    t.write(local ? " هـ" : " AH");
}
} // namespace calendar
