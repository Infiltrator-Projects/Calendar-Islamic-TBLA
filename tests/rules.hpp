// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/reference for epochs and sources.

template<class Append> void construct(Append add) {
    I j=1948439;
    constexpr int long_years[]={2,5,7,10,13,16,18,21,24,26,29};
    for(int y=1;y<=1500;++y){
        bool extra=std::count(std::begin(long_years),std::end(long_years),y%30);
        for(int m=1;m<=12;++m){
            int length=29+((m%2) || (extra && m==12));
            add(j,y,m,length);
            j+=length;
        }
        if(y%30==0) REQUIRE(j==1948439+10631*(y/30));
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};

    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*12;
}
