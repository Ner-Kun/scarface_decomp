// verify: python portal/verify.py reports/to_submit/pc_005724D0.cpp --va 0x005724D0 --bin pc --match 'sub_005724D0'
// bin: pc
// va: 0x005724D0
// unit: byte twin of xb 0x00163FA0 (sub_00163FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005724D0 (0x00163FA0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0057E1E0();
};

extern "C" Object DAT_00825AD8;

void __cdecl sub_005724D0(void)
{
    DAT_00825AD8.sub_0057E1E0();
}
