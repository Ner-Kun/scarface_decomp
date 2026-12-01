// verify: python portal/verify.py reports/to_submit/pc_004E79D0.cpp --va 0x004E79D0 --bin pc --match 'sub_004E79D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E79D0
// unit: same source as xb 0x000C40B0 (sub_000C40B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E79D0 (0x000C40B0, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_004E7570(int, int);
};

struct Field5C
{
    void sub_004E76B0(int, int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004E79D0
{
public:
    void sub_004E79D0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x3C];
    Field48 m_Field48; // +0x48
    char m_pad49[0x13];
    Field5C m_Field5C; // +0x5C
    char m_pad5D[0x17];
    Field5C m_Field74; // +0x74
};

void Class_004E79D0::sub_004E79D0()
{
    if (m_Field08) {
        m_Field48.sub_004E7570(m_Field08, sub_00443A00(m_Field04));
        m_Field5C.sub_004E76B0(m_Field08, sub_00443A00(m_Field04));
        m_Field74.sub_004E76B0(m_Field08, sub_00443A00(m_Field04));
    }
}
