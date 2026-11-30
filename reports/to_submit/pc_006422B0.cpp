// verify: python portal/verify.py reports/to_submit/pc_006422B0.cpp --va 0x006422B0 --bin pc --match 'sub_006422B0'
// bin: pc
// va: 0x006422B0
// unit: byte twin of xb 0x00222B70 (sub_00222B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006422B0 (0x00222B70, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004EAB70(int);
    void sub_004EACA0(int);
    void sub_004EAD60(int);
};

extern "C" int DAT_00822AF8;

void __cdecl sub_006422B0(void)
{
    ((Object*)DAT_00822AF8)->sub_004EAB70(32);
    ((Object*)DAT_00822AF8)->sub_004EACA0(32);
    ((Object*)DAT_00822AF8)->sub_004EAD60(32);
}
