// verify: python portal/verify.py reports/to_submit/pc_00574070.cpp --va 0x00574070 --bin pc --match 'sub_00574070'
// bin: pc
// va: 0x00574070
// unit: byte twin of xb 0x00165620 (sub_00165620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00574070 (0x00165620, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00517A10();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00574070
{
public:
    int sub_00574070();
    char m_pad00[0xE8];
    int m_FieldE8; // +0xE8
};

int Class_00574070::sub_00574070()
{
    int t2;

    t2 = sub_00443A00(m_FieldE8);
    if (t2) {
        if (((Object*)t2 + 1308)->sub_00517A10() < 3) goto L_29;
        return 1;
    }
L_29:
    return 0;
}
