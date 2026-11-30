// verify: python portal/verify.py reports/to_submit/pc_0056C970.cpp --va 0x0056C970 --bin pc --match 'sub_0056C970'
// bin: pc
// va: 0x0056C970
// unit: byte twin of xb 0x0015E060 (sub_0015E060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056C970 (0x0015E060, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldD4
{
    int sub_00572250();
};

extern "C" int DAT_007CF5B8;

class Class_0056C970
{
public:
    void sub_0056C970();
    void sub_0056C750();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0xA0];
    FieldD4* m_FieldD4; // +0xD4
};

void Class_0056C970::sub_0056C970()
{
    if (m_FieldD4->sub_00572250() >= DAT_007CF5B8) {
        m_Field30 = 2;
        sub_0056C750();
        return;
    }
}
