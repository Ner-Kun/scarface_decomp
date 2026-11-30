// verify: python portal/verify.py reports/to_submit/pc_0050B320.cpp --va 0x0050B320 --bin pc --match 'sub_0050B320'
// bin: pc
// va: 0x0050B320
// unit: byte twin of xb 0x00102BD0 (sub_00102BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000EC700 (Proto 0x000EC700), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050B320 (Proto 0x00102BD0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_0050B320
{
public:
    int sub_0050B320();
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

int Class_0050B320::sub_0050B320()
{
    return *(int*)(DAT_0080AC04 + 44) - m_Field30;
}
