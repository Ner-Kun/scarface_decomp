// verify: python portal/verify.py reports/to_submit/pc_00435F00.cpp --va 0x00435F00 --bin pc --match 'sub_00435F00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435F00
// unit: same source as xb 0x000C5210 (sub_000C5210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435F00 (0x000C5210, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004DCD60(int);
};

extern "C" int __cdecl sub_004624B0(int, int, int);

class Class_00435F00
{
public:
    void sub_00435F00();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0x7];
    bool m_Field10; // +0x10
};

void Class_00435F00::sub_00435F00()
{
    int r_eax;

    r_eax = m_Field10;
    if ((unsigned char)r_eax) {
        m_Field08.sub_004DCD60(0);
        r_eax = m_Field04;
        if (r_eax) {
            r_eax = sub_004624B0(r_eax, 1, 0);
        }
        m_Field10 = false;
    }
    return;
}
