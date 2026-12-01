// verify: python portal/verify.py reports/to_submit/pc_005858C0.cpp --va 0x005858C0 --bin pc --match 'sub_005858C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005858C0
// unit: same source as xb 0x00176890 (sub_00176890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005858C0 (0x00176890, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004C8FD0();
    int sub_00636650();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_005858C0
{
public:
    int sub_005858C0();
    void sub_005833D0();
    int sub_00583F10();
    int sub_005834B0();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x84];
    int m_Field90; // +0x90
};

int Class_005858C0::sub_005858C0()
{
    int r_eax;

    r_eax = m_Field90;
    r_eax = sub_00443A00(r_eax);
    r_eax = ((Object*)r_eax)->sub_00636650();
    r_eax += 1632;
    r_eax = ((Object*)r_eax + 84)->sub_004C8FD0();
    if ((unsigned char)r_eax) {
        sub_005833D0();
    }
    r_eax = m_Field08;
    r_eax -= 1;
    if (r_eax) {
        r_eax -= 1;
        if (r_eax) goto L_4A;
        return sub_005834B0();
    }
    return sub_00583F10();
L_4A:
    return r_eax;
}
