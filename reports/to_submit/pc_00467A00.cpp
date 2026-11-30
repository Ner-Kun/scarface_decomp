// verify: python portal/verify.py reports/to_submit/pc_00467A00.cpp --va 0x00467A00 --bin pc --match 'sub_00467A00'
// bin: pc
// va: 0x00467A00
// unit: byte twin of xb 0x0004C7E0 (sub_0004C7E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00467A00 (0x0004C7E0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007379B8[];
extern "C" int DAT_00811208;

class Class_00467A00
{
public:
    Class_00467A00* sub_00467A00();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x8];
    int m_Field14; // +0x14
    bool m_Field18; // +0x18
    bool m_Field19; // +0x19
    bool m_Field1A; // +0x1A
    char m_pad1B[0x1];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    bool m_Field40; // +0x40
    bool m_Field41; // +0x41
};

Class_00467A00* Class_00467A00::sub_00467A00()
{
    m_Field00 = (int)DAT_007379B8;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field14 = 0;
    m_Field18 = false;
    m_Field19 = false;
    m_Field1A = true;
    m_Field1C = 0;
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field2C = 0;
    m_Field30 = 0;
    m_Field34 = 0;
    m_Field38 = 0;
    m_Field3C = 0;
    m_Field40 = false;
    m_Field41 = false;
    DAT_00811208 = (int)this;
    return this;
}
