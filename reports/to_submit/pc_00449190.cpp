// verify: python portal/verify.py reports/to_submit/pc_00449190.cpp --va 0x00449190 --bin pc --match 'sub_00449190'
// bin: pc
// va: 0x00449190
// unit: byte twin of xb 0x0002F6A0 (sub_0002F6A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002CA00 (Proto 0x0002CA00), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00449190 (Proto 0x0002F6A0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00449190
{
public:
    int sub_00449190(bool a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    char m_pad24[0x6];
    unsigned short m_Field2A; // +0x2A
};

int Class_00449190::sub_00449190(bool a1)
{
    if ((unsigned int)((unsigned short)((unsigned char)a1)) < (unsigned int)m_Field2A) {
        return *(int*)((((unsigned char)a1) << 4) + m_Field20);
    }
    return 0;
}
