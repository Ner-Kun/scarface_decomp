// verify: python portal/verify.py reports/to_submit/pc_006C7A50.cpp --va 0x006C7A50 --bin pc --match 'sub_006C7A50'
// bin: pc
// va: 0x006C7A50
// unit: byte twin of xb 0x002EA6D0 (sub_002EA6D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7490 (Proto 0x002B7490), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C7A50 (Proto 0x002EA6D0, 143 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_006608C0();
};

struct Object
{
    virtual void vfunc_00();
};

extern "C" char DAT_007710F0[];
extern "C" int DAT_00859D74;
extern "C" int DAT_00859D78;
extern "C" char sub_006C72A0[];
extern "C" int __cdecl sub_0043CE00(int);

class Class_006C7A50
{
public:
    int sub_006C7A50();
    unsigned short m_Field00; // +0x00
    unsigned short m_Field02; // +0x02
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    Field20 m_Field20; // +0x20
    char m_pad21[0x3F];
    Field20 m_Field60; // +0x60
    char m_pad61[0x3F];
    bool m_FieldA0; // +0xA0
    char m_padA1[0x3];
    int m_FieldA4; // +0xA4
};

int Class_006C7A50::sub_006C7A50()
{
    int r_eax;

    m_Field00 = 5;
    m_Field02 = 0;
    if (!DAT_00859D74) {
        DAT_00859D74 = (int)sub_006C72A0;
    }
    r_eax = sub_0043CE00(72);
    if (r_eax) {
        *(int*)(r_eax + 4) = 0;
        *(int*)r_eax = (int)DAT_007710F0;
        *(int*)(r_eax + 8) = 0;
        *(int*)(r_eax + 12) = 0;
        *(int*)(r_eax + 16) = 0;
        *(unsigned short*)(r_eax + 20) = 0;
        *(unsigned short*)(r_eax + 22) = 0;
        *(bool*)(r_eax + 24) = false;
        *(int*)(r_eax + 64) = 0;
        *(int*)(r_eax + 68) = 0;
    } else {
        r_eax = 0;
    }
    m_Field1C = r_eax;
    ((Object*)r_eax)->vfunc_00();
    m_Field20.sub_006608C0();
    m_Field60.sub_006608C0();
    m_FieldA0 = false;
    r_eax = DAT_00859D78;
    r_eax += 0x3D70000;
    DAT_00859D78 = r_eax;
    m_FieldA4 = r_eax;
    r_eax = (int)this;
    return r_eax;
}
