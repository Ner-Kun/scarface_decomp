// verify: python portal/verify.py reports/to_submit/pc_00636530.cpp --va 0x00636530 --bin pc --match 'sub_00636530' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636530
// unit: same source as xb 0x00217230 (sub_00217230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636530 (0x00217230, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    int sub_004D15F0();
};

struct Field70
{
    int sub_006C8030();
};

extern "C" int DAT_007EA724;

class Class_00636530
{
public:
    void sub_00636530();
    char m_pad00[0x44];
    bool m_Field44; // +0x44
    char m_pad45[0x3];
    Field48 m_Field48; // +0x48
    char m_pad49[0x27];
    Field70* m_Field70; // +0x70
    char m_pad74[0x5E0];
    int m_Field654; // +0x654
};

void Class_00636530::sub_00636530()
{
    int r_eax;

    r_eax = m_Field44;
    if ((unsigned char)r_eax) {
        r_eax = DAT_007EA724;
        m_Field654 = r_eax;
        r_eax = m_Field48.sub_004D15F0();
        m_Field70->sub_006C8030();
    }
}
