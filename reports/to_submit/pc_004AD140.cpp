// verify: python portal/verify.py reports/to_submit/pc_004AD140.cpp --va 0x004AD140 --bin pc --match 'sub_004AD140'
// bin: pc
// va: 0x004AD140
// unit: byte twin of xb 0x00088510 (sub_00088510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AD140 (0x00088510, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC4
{
    bool sub_004AD050(int);
};

class Class_004AD140
{
public:
    void sub_004AD140(int a1);
    char m_pad00[0xC4];
    FieldC4 m_FieldC4; // +0xC4
    char m_padC5[0x8B];
    unsigned char m_Field150; // +0x150
};

void Class_004AD140::sub_004AD140(int a1)
{
    if (m_FieldC4.sub_004AD050(a1)) {
        m_Field150 |= 8;
    }
}
