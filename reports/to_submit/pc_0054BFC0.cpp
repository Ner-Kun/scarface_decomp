// verify: python portal/verify.py reports/to_submit/pc_0054BFC0.cpp --va 0x0054BFC0 --bin pc --match 'sub_0054BFC0'
// bin: pc
// va: 0x0054BFC0
// unit: byte twin of xb 0x0013CF70 (sub_0013CF70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00121D30 (Proto 0x00121D30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0054BFC0 (Proto 0x0013CF70, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_0054BFC0
{
public:
    int sub_0054BFC0();
    char m_pad00[0x140];
    int m_Field140; // +0x140
};

int Class_0054BFC0::sub_0054BFC0()
{
    int t1;

    t1 = DAT_0080AC04;
    m_Field140 = *(int*)(DAT_0080AC04 + 44);
    return t1;
}
