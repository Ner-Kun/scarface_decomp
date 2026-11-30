// verify: python portal/verify.py reports/to_submit/pc_004F4BE0.cpp --va 0x004F4BE0 --bin pc --match 'sub_004F4BE0'
// bin: pc
// va: 0x004F4BE0
// unit: byte twin of xb 0x00230630 (sub_00230630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F4BE0 (0x00230630, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004EAB70(int);
    void sub_004EACA0(int);
    void sub_004EAD00(int);
    void sub_004EAD60(int);
};

extern "C" int DAT_00822AF8;

void __cdecl sub_004F4BE0(void)
{
    ((Object*)DAT_00822AF8)->sub_004EACA0(16);
    ((Object*)DAT_00822AF8)->sub_004EAD00(16);
    ((Object*)DAT_00822AF8)->sub_004EAD60(16);
    ((Object*)DAT_00822AF8)->sub_004EAB70(16);
}
