// verify: python portal/verify.py reports/to_submit/pc_005593A0.cpp --va 0x005593A0 --bin pc --match 'sub_005593A0'
// bin: pc
// va: 0x005593A0
// unit: byte twin of xb 0x0014A650 (sub_0014A650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005593A0 (0x0014A650, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_005593A0
{
public:
    int sub_005593A0();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    char m_pad14[0x10];
    int m_Field24; // +0x24
};

int Class_005593A0::sub_005593A0()
{
    int t2;

    t2 = sub_00443A00(m_Field24);
    if (t2) {
        if (*(int*)(t2 + 216) != m_Field10) goto L_25;
        return 1;
    }
L_25:
    return 0;
}
