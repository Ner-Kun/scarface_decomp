// verify: python portal/verify.py reports/to_submit/pc_004B66B0.cpp --va 0x004B66B0 --bin pc --match 'sub_004B66B0'
// bin: pc
// va: 0x004B66B0
// unit: byte twin of xb 0x00091D00 (sub_00091D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00086780 (Proto 0x00086780), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004B66B0 (Proto 0x00091D00, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);

class Class_004B66B0
{
public:
    int sub_004B66B0();
    char m_pad00[0x14];
    int m_Field14; // +0x14
    unsigned short m_Field18; // +0x18
};

int Class_004B66B0::sub_004B66B0()
{
    if ((unsigned int)m_Field18 > (unsigned int)1) {
        sub_0043CE70(m_Field14);
    }
    m_Field14 = 0;
    m_Field18 = 0;
    return 0;
}
