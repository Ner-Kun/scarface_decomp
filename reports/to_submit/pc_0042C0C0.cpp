// verify: python portal/verify.py reports/to_submit/pc_0042C0C0.cpp --va 0x0042C0C0 --bin pc --match 'sub_0042C0C0'
// bin: pc
// va: 0x0042C0C0
// unit: byte twin of xb 0x00089650 (sub_00089650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007F0D0 (Proto 0x0007F0D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0042C0C0 (Proto 0x00089650, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC230(int, int);

class Class_0042C0C0
{
public:
    Class_0042C0C0* sub_0042C0C0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_0042C0C0* Class_0042C0C0::sub_0042C0C0(int a1)
{
    m_Field00 = 0;
    m_Field04 = 0;
    if (a1) {
        if (!*(unsigned char*)a1) goto L_2B;
        m_Field04 = sub_006DC230(a1, 0);
    }
L_2B:
    return this;
}
