// verify: python portal/verify.py reports/to_submit/pc_00581A80.cpp --va 0x00581A80 --bin pc --match 'sub_00581A80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00581A80
// unit: same source as xb 0x00172B70 (sub_00172B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00581A80 (0x00172B70, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00581A80
{
public:
    int sub_00581A80();
    int m_Field00; // +0x00
    char m_pad04[0x8C];
    int m_Field90; // +0x90
};

int Class_00581A80::sub_00581A80()
{
    int t2;

    t2 = sub_00443A00(m_Field90);
    if (m_Field00) {
        if (!t2) goto L_2C;
        if (*(int*)(t2 + 200) != 3) goto L_2C;
        return 1;
    }
L_2C:
    return 0;
}
