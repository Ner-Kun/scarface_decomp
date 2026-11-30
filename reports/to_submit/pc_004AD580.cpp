// verify: python portal/verify.py reports/to_submit/pc_004AD580.cpp --va 0x004AD580 --bin pc --match 'sub_004AD580'
// bin: pc
// va: 0x004AD580
// unit: byte twin of xb 0x00088700 (sub_00088700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AD580 (0x00088700, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    bool sub_004DC8A0(int);
};

class Class_004AD580
{
public:
    void sub_004AD580(int a1);
    char m_pad00[0x18];
    Field18 m_Field18; // +0x18
    char m_pad19[0x137];
    unsigned char m_Field150; // +0x150
};

void Class_004AD580::sub_004AD580(int a1)
{
    if (m_Field18.sub_004DC8A0(a1)) {
        m_Field150 |= 16;
    }
}
