// verify: python portal/verify.py reports/to_submit/pc_00570F40.cpp --va 0x00570F40 --bin pc --match 'sub_00570F40'
// bin: pc
// va: 0x00570F40
// unit: byte twin of xb 0x00162850 (sub_00162850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00570F40 (0x00162850, 99 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA8
{
    void sub_00668370(int);
};

class Class_00570F40
{
public:
    void sub_00570F40(int a1);
    char m_pad00[0x8C];
    bool m_Field8C; // +0x8C
    char m_pad8D[0x3];
    int m_Field90; // +0x90
    int m_Field94; // +0x94
    int m_Field98; // +0x98
    int m_Field9C; // +0x9C
    int m_FieldA0; // +0xA0
    int m_FieldA4; // +0xA4
    FieldA8 m_FieldA8; // +0xA8
    char m_padA9[0x3];
    int m_FieldAC; // +0xAC
};

void Class_00570F40::sub_00570F40(int a1)
{
    m_Field90 = *(int*)(a1 + 4);
    m_Field94 = *(int*)(a1 + 8);
    m_Field98 = *(int*)(a1 + 12);
    m_Field9C = *(int*)(a1 + 16);
    m_FieldA0 = *(int*)(a1 + 20);
    m_FieldA4 = *(int*)(a1 + 24);
    m_FieldA8.sub_00668370(a1 + 28);
    m_FieldAC = *(int*)(a1 + 32);
    m_Field8C = *(bool*)a1;
}
