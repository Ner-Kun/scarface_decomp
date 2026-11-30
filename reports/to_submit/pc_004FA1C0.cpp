// verify: python portal/verify.py reports/to_submit/pc_004FA1C0.cpp --va 0x004FA1C0 --bin pc --match 'sub_004FA1C0'
// bin: pc
// va: 0x004FA1C0
// unit: same source as xb 0x000F1470 (sub_000F1470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004FA1C0 (0x000F1470, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field17C
{
    void sub_004ABE50(int);
    void sub_004ABEC0();
    int sub_00673C00();
};

class Class_004FA1C0
{
public:
    void sub_004FA1C0();
    char m_pad00[0x104];
    float m_Field104; // +0x104
    float m_Field108; // +0x108
    float m_Field10C; // +0x10C
    char m_pad110[0x6C];
    Field17C m_Field17C; // +0x17C
};

void Class_004FA1C0::sub_004FA1C0()
{
    if (m_Field17C.sub_00673C00()) {
        m_Field17C.sub_004ABE50(0);
        m_Field17C.sub_004ABEC0();
    }
    m_Field10C = 0.0f;
    m_Field108 = 0.0f;
    m_Field104 = 0.0f;
}
