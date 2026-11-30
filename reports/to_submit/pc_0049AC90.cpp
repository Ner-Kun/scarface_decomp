// verify: python portal/verify.py reports/to_submit/pc_0049AC90.cpp --va 0x0049AC90 --bin pc --match 'sub_0049AC90'
// bin: pc
// va: 0x0049AC90
// unit: byte twin of xb 0x00077900 (sub_00077900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0049AC90 (0x00077900, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A54A0(int);
};

extern "C" int DAT_0081CBF8;

void __cdecl sub_0049AC90(int a1)
{
    if (*(int*)(DAT_0081CBF8 + 292)) {
        ((Object*)*(int*)(DAT_0081CBF8 + 292))->sub_004A54A0(a1);
    }
}
