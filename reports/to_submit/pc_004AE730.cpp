// verify: python portal/verify.py reports/to_submit/pc_004AE730.cpp --va 0x004AE730 --bin pc --match 'sub_004AE730'
// bin: pc
// va: 0x004AE730
// unit: byte twin of xb 0x00089AB0 (sub_00089AB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00088510 (0x00088510), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004AE730 (0x00089AB0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC4
{
    bool sub_004AE330(int);
};

class Class_004AE730
{
public:
    void sub_004AE730(int a1);
    char m_pad00[0xC4];
    FieldC4 m_FieldC4; // +0xC4
    char m_padC5[0x8B];
    unsigned char m_Field150; // +0x150
};

void Class_004AE730::sub_004AE730(int a1)
{
    if (m_FieldC4.sub_004AE330(a1)) {
        m_Field150 |= 8;
    }
}
