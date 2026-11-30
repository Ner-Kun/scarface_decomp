// verify: python portal/verify.py reports/to_submit/pc_0055C110.cpp --va 0x0055C110 --bin pc --match 'sub_0055C110'
// bin: pc
// va: 0x0055C110
// unit: byte twin of xb 0x001C5730 (sub_001C5730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B6680 (Proto 0x002B6680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0055C110 (Proto 0x001C5730, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);

class Class_0055C110
{
public:
    void sub_0055C110();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_0055C110::sub_0055C110()
{
    int t1;

    t1 = m_Field00;
    m_Field04 = m_Field00;
    if (m_Field00) {
        sub_0043CE70(t1);
    }
}
