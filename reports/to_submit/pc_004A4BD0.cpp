// verify: python portal/verify.py reports/to_submit/pc_004A4BD0.cpp --va 0x004A4BD0 --bin pc --match 'sub_004A4BD0'
// bin: pc
// va: 0x004A4BD0
// unit: byte twin of xb 0x00081170 (sub_00081170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004A4BD0 (0x00081170, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004A4770(int, int, int);
};

extern "C" int DAT_0081CD60;

bool __cdecl sub_004A4BD0(int a1, int a2, int a3)
{
    if (DAT_0081CD60) {
        return ((Object*)DAT_0081CD60)->sub_004A4770(a1, a2, a3);
    }
    return false;
}
