// verify: python portal/verify.py reports/to_submit/pc_0041EC40.cpp --va 0x0041EC40 --bin pc --match 'sub_0041EC40'
// bin: pc
// va: 0x0041EC40
// unit: byte twin of xb 0x000E9BA0 (sub_000E9BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D7520 (Proto 0x000D7520), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041EC40 (Proto 0x000E9BA0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00732504[];
extern "C" void __cdecl sub_00435DA0(void);

class Class_0041EC40
{
public:
    Class_0041EC40* sub_0041EC40();
    int m_Field00; // +0x00
    char m_pad04[0x18];
    bool m_Field1C; // +0x1C
};

Class_0041EC40* Class_0041EC40::sub_0041EC40()
{
    sub_00435DA0();
    m_Field00 = (int)DAT_00732504;
    m_Field1C = false;
    return this;
}
