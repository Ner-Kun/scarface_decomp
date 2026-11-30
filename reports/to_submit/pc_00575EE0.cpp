// verify: python portal/verify.py reports/to_submit/pc_00575EE0.cpp --va 0x00575EE0 --bin pc --match 'sub_00575EE0'
// bin: pc
// va: 0x00575EE0
// unit: byte twin of xb 0x00167670 (sub_00167670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00575EE0 (0x00167670, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004FF030(int);
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);

class Class_00575EE0
{
public:
    int sub_00575EE0();
    char m_pad00[0xE8];
    int m_FieldE8; // +0xE8
};

int Class_00575EE0::sub_00575EE0()
{
    int t2;

    t2 = sub_00443A00(m_FieldE8);
    if (t2) {
        if (!((Object*)t2)->sub_004FF030(DAT_00825A78)) goto L_2B;
        return 1;
    }
L_2B:
    return 0;
}
