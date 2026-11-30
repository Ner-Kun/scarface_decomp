// verify: python portal/verify.py reports/to_submit/pc_004A4580.cpp --va 0x004A4580 --bin pc --match 'sub_004A4580'
// bin: pc
// va: 0x004A4580
// unit: byte twin of xb 0x00080370 (sub_00080370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A4580 (0x00080370, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A4130(int, int);
};

extern "C" int DAT_0081CD60;

void __cdecl sub_004A4580(int a1, int a2)
{
    if (DAT_0081CD60) {
        ((Object*)DAT_0081CD60)->sub_004A4130(a1, a2);
    }
}
