// verify: python portal/verify.py reports/to_submit/pc_00721200.cpp --va 0x00721200 --bin pc --match 'sub_00721200'
// bin: pc
// va: 0x00721200
// unit: byte twin of xb 0x00317740 (sub_00317740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00721200 (0x00317740, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082509C;
extern "C" int DAT_008250A0;
extern "C" int DAT_008250A4;
extern "C" int DAT_008250B4;
extern "C" int DAT_008250B8;
extern "C" int DAT_008250BC;

int __cdecl sub_00721200(void)
{
    int t1, t2, t3;

    t1 = DAT_008250A4;
    t2 = DAT_008250A0;
    t3 = DAT_0082509C;
    DAT_008250B4 = DAT_008250A4;
    DAT_008250B8 = t2;
    DAT_008250BC = t3;
    return t1;
}
