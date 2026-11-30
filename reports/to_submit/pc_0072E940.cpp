// verify: python portal/verify.py reports/to_submit/pc_0072E940.cpp --va 0x0072E940 --bin pc --match 'sub_0072E940'
// bin: pc
// va: 0x0072E940
// unit: byte twin of xb 0x00329310 (sub_00329310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0072E940 (0x00329310, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00768C10[];
extern "C" int DAT_007F2058;
extern "C" int DAT_007F2060;
extern "C" void __cdecl sub_0043CE70(int);

void __cdecl sub_0072E940(void)
{
    int t1;

    t1 = DAT_007F2060;
    DAT_007F2058 = (int)DAT_00768C10;
    if (DAT_007F2060) {
        sub_0043CE70(t1);
    }
}
