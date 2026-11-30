// verify: python portal/verify.py reports/to_submit/pc_004A4C00.cpp --va 0x004A4C00 --bin pc --match 'sub_004A4C00'
// bin: pc
// va: 0x004A4C00
// unit: byte twin of xb 0x000811C0 (sub_000811C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A4C00 (0x000811C0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004A4AB0(int);
};

extern "C" int DAT_0081CD60;

bool __cdecl sub_004A4C00(int a1)
{
    if (DAT_0081CD60) {
        return ((Object*)DAT_0081CD60)->sub_004A4AB0(a1);
    }
    return 0;
}
