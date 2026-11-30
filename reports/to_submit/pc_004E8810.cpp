// verify: python portal/verify.py reports/to_submit/pc_004E8810.cpp --va 0x004E8810 --bin pc --match 'sub_004E8810'
// bin: pc
// va: 0x004E8810
// unit: byte twin of xb 0x00224080 (sub_00224080): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8810 (0x00224080, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005F76A0(int);
    int sub_006027F0(int, int);
};

extern "C" int DAT_0082C020;

void __stdcall sub_004E8810(int a1, int a2)
{
    int t1;

    t1 = ((Object*)DAT_0082C020)->sub_006027F0(a1, 2);
    if (t1) {
        if (!(*(int*)(t1 + 21) & 2)) goto L_25;
        ((Object*)t1)->sub_005F76A0(2);
    }
L_25:
    ;
}
