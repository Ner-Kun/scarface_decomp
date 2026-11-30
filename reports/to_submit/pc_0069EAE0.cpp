// verify: python portal/verify.py reports/to_submit/pc_0069EAE0.cpp --va 0x0069EAE0 --bin pc --match 'sub_0069EAE0'
// bin: pc
// va: 0x0069EAE0
// unit: byte twin of xb 0x0028C320 (sub_0028C320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0069EAE0 (0x0028C320, 111 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    void sub_006608C0();
};

extern "C" char DAT_0076B55C[];
extern "C" void __cdecl sub_006683F0(void);

class Class_0069EAE0
{
public:
    Class_0069EAE0* sub_0069EAE0();
    void sub_0069E970(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    char m_pad24[0x28];
    Field4C m_Field4C; // +0x4C
    char m_pad4D[0x3F];
    Field4C m_Field8C; // +0x8C
    char m_pad8D[0x3F];
    bool m_FieldCC; // +0xCC
    bool m_FieldCD; // +0xCD
    char m_padCE[0x2];
    int m_FieldD0; // +0xD0
    unsigned short m_FieldD4; // +0xD4
    char m_padD6[0x2];
    int m_FieldD8; // +0xD8
};

Class_0069EAE0* Class_0069EAE0::sub_0069EAE0()
{
    sub_006683F0();
    m_Field00 = (int)DAT_0076B55C;
    m_FieldCD = false;
    m_FieldD0 = 0x3F800000;
    sub_0069E970(0x3FC90FDB, 0x3F800000);
    m_Field1C = 0x3E4CCCCD;
    m_Field20 = 0x457A0000;
    m_Field4C.sub_006608C0();
    m_Field8C.sub_006608C0();
    m_FieldD8 = 0;
    m_FieldCC = true;
    m_FieldD4 = 0;
    return this;
}
