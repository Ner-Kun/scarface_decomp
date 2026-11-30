// verify: python portal/verify.py reports/to_submit/pc_00660940.cpp --va 0x00660940 --bin pc --match 'sub_00660940'
// bin: pc
// va: 0x00660940
// unit: byte twin of xb 0x00242F30 (sub_00242F30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00200440 (Proto 0x00200440), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00660940 (Proto 0x00242F30, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00660940
{
public:
    int sub_00660940();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0xC];
    int m_Field1C; // +0x1C
    char m_pad20[0xC];
    int m_Field2C; // +0x2C
    char m_pad30[0xC];
    int m_Field3C; // +0x3C
};

int Class_00660940::sub_00660940()
{
    m_Field2C = 0;
    m_Field1C = 0;
    m_Field0C = 0;
    m_Field3C = 0x3F800000;
    return 0;
}
