// verify: python portal/verify.py reports/to_submit/pc_00491A10.cpp --va 0x00491A10 --bin pc --match 'sub_00491A10'
// bin: pc
// va: 0x00491A10
// unit: byte twin of xb 0x0006FAF0 (sub_0006FAF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00491A10 (0x0006FAF0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004950F0(int, int, int);
};

extern "C" int DAT_00816680;

bool __cdecl sub_00491A10(int a1, int a2, int a3)
{
    ((Object*)DAT_00816680 + 12)->sub_004950F0(a1, a2, a3);
    return true;
}
