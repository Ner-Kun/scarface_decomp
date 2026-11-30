// verify: python portal/verify.py reports/to_submit/pc_005C0120.cpp --va 0x005C0120 --bin pc --match 'sub_005C0120'
// bin: pc
// va: 0x005C0120
// unit: byte twin of xb 0x001BD460 (sub_001BD460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005C0120 (0x001BD460, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005A6830(int);
};

extern "C" int DAT_00827508;

void __cdecl sub_005C0120(void)
{
    ((Object*)DAT_00827508)->sub_005A6830(1);
}
