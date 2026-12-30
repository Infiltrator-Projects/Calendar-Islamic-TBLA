// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "core.hpp"

namespace calendar {
inline constexpr Day low = -97559412, high = 102440587;
constexpr bool valid(Day j) { return j>=low && j<=high; }
// Thirty tabular years span 10631 days. Month pairs span 59 days,
// with one extra day at the end of each leap year.
constexpr Day epoch=1948439;
constexpr Day boundary(Day y) {
    return epoch+354*(y-1)+quotient(11*y+3,30);
}
constexpr int offset(int m) { return (59*(m-1)+1)/2; }
inline bool readDate(Day j, Date& d) {
    const Day y=quotient((j-epoch)*30+10646,10631);
    const int n=static_cast<int>(j-boundary(y));
    const int m=lesser(12,1+2*(n/59)+(n%59>=30));
    d={y,m,n-offset(m)+1,0,false};
    return true;
}
inline bool move(Day j, Day amount, bool years, Day& out) {
    Date d{};
    readDate(j,d);
    if (years) d.year+=amount; else shift(d.year,d.month,12,amount);
    const Day a=boundary(d.year)+offset(d.month);
    const int len=d.month==12 ? static_cast<int>(boundary(d.year+1)-a) : 29+d.month%2;
    out=a+lesser(d.day,len)-1;
    return true;
}
static_assert(boundary(31)-boundary(1)==10631);

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
