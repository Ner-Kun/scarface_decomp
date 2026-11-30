// verify: python portal/verify.py reports/to_submit/pc_00570A60.cpp --va 0x00570A60 --bin pc --match 'sub_00570A60'
// bin: pc
// va: 0x00570A60
// unit: byte twin of xb 0x00162900 (sub_00162900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00570A60 (0x00162900, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00570A60
{
public:
    int sub_00570A60(int a1);
    char m_pad00[0x80];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    char m_pad8C[0x2D];
    unsigned char m_FieldB9; // +0xB9
};

int Class_00570A60::sub_00570A60(int a1)
{
    int t1;

    m_FieldB9 |= 2;
    m_Field80 = *(int*)a1;
    m_Field84 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_Field88 = *(int*)(a1 + 8);
    return t1;
}
