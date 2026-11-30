// verify: python portal/verify.py reports/to_submit/pc_004BEC30.cpp --va 0x004BEC30 --bin pc --match 'sub_004BEC30'
// bin: pc
// va: 0x004BEC30
// unit: same source as xb 0x00098170 (sub_00098170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0008C960 (Proto 0x0008C960), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004BEC30 (Proto 0x00098170, 121 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004BE9F0(int);

class Class_004BEC30
{
public:
    void sub_004BEC30(int a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    float m_Field30; // +0x30
    float m_Field34; // +0x34
    float m_Field38; // +0x38
    float m_Field3C; // +0x3C
    float m_Field40; // +0x40
    float m_Field44; // +0x44
    float m_Field48; // +0x48
    float m_Field4C; // +0x4C
};

void Class_004BEC30::sub_004BEC30(int a1)
{
    float t1, t2, t3, t4, t5, t6, t7, t8;

    m_Field20 = *(int*)(a1 + 48);
    m_Field24 = *(int*)(a1 + 52);
    m_Field28 = *(int*)(a1 + 56);
    t1 = *(float*)(a1 + 40);
    t2 = *(float*)(a1 + 36);
    t3 = *(float*)(a1 + 32);
    t4 = *(float*)(a1 + 24);
    t5 = *(float*)(a1 + 20);
    t6 = *(float*)(a1 + 16);
    t7 = *(float*)(a1 + 8);
    t8 = *(float*)(a1 + 4);
    m_Field2C = *(int*)a1;
    m_Field30 = t8;
    m_Field34 = t7;
    m_Field38 = t6;
    m_Field3C = t5;
    m_Field40 = t4;
    m_Field44 = t3;
    m_Field48 = t2;
    m_Field4C = t1;
    a1 = (int)(&m_Field20);
    sub_004BE9F0(a1);
}
