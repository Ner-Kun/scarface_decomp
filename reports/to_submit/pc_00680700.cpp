// verify: python portal/verify.py reports/to_submit/pc_00680700.cpp --va 0x00680700 --bin pc --match 'sub_00680700'
// bin: pc
// va: 0x00680700
// unit: byte twin of xb 0x00257B60 (sub_00257B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00213DF0 (Proto 0x00213DF0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00680700 (Proto 0x00257B60, 107 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_00769CFC[];
extern "C" int DAT_00859B44;
extern "C" void __cdecl sub_00685F70(void);

class Class_00680700
{
public:
    Class_00680700* sub_00680700();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x28];
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    char m_pad4C[0x1C];
    bool m_Field68; // +0x68
    char m_pad69[0x3];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    bool m_Field84; // +0x84
};

Class_00680700* Class_00680700::sub_00680700()
{
    int r_edi, t2, t4;

    sub_00685F70();
    m_Field00 = (int)DAT_00769CFC;
    m_Field38 = 0;
    m_Field3C = 0;
    m_Field40 = 0;
    m_Field44 = 0;
    m_Field48 = 0;
    m_Field68 = false;
    m_Field6C = 0;
    m_Field70 = 0;
    m_Field84 = false;
    m_Field0C = 2;
    r_edi = DAT_00859B44;
    t2 = DAT_00859B44;
    if (DAT_00859B44) {
        ((Object*)t2)->vfunc_00();
    }
    t4 = m_Field38;
    if (m_Field38) {
        ((Object*)t4)->vfunc_01();
    }
    m_Field38 = r_edi;
    m_Field80 = 0;
    m_Field7C = 0;
    m_Field78 = 0;
    m_Field74 = 0;
    return this;
}
