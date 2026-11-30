// verify: python portal/verify.py reports/to_submit/pc_004A35E0.cpp --va 0x004A35E0 --bin pc --match 'sub_004A35E0'
// bin: pc
// va: 0x004A35E0
// unit: byte twin of xb 0x00080410 (sub_00080410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A35E0 (0x00080410, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004A3520(int, int);
};

extern "C" int DAT_0081CD60;

bool __cdecl sub_004A35E0(int a1, int a2)
{
    if (DAT_0081CD60) {
        return ((Object*)DAT_0081CD60)->sub_004A3520(a1, a2);
    }
    return 0;
}
