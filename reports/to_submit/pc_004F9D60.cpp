// verify: python portal/verify.py reports/to_submit/pc_004F9D60.cpp --va 0x004F9D60 --bin pc --match 'sub_004F9D60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F9D60
// unit: same source as xb 0x000F1000 (sub_000F1000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9D60 (0x000F1000, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_004F9D60
{
public:
    void sub_004F9D60(bool a1);
    char m_pad00[0x364];
    int m_Field364; // +0x364
    char m_pad368[0x205];
    bool m_Field56D; // +0x56D
    bool m_Field56E; // +0x56E
};

void Class_004F9D60::sub_004F9D60(bool a1)
{
    int r_eax;

    r_eax = m_Field56D;
    if (!((unsigned char)r_eax)) {
        r_eax = a1;
        m_Field56D = true;
        m_Field56E = a1;
        r_eax = *(int*)(DAT_0080AC04 + 44);
        m_Field364 = r_eax;
    }
}
