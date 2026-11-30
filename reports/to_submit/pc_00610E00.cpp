// verify: python portal/verify.py reports/to_submit/pc_00610E00.cpp --va 0x00610E00 --bin pc --match 'sub_00610E00'
// bin: pc
// va: 0x00610E00
// unit: byte twin of xb 0x001F6350 (sub_001F6350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00610E00 (0x001F6350, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0057A770();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);

class Class_00610E00
{
public:
    bool sub_00610E00();
    char m_pad00[0xE0];
    int m_FieldE0; // +0xE0
};

bool Class_00610E00::sub_00610E00()
{
    if (DAT_00825A78) {
        if (!((Object*)DAT_00825A78)->sub_0057A770()) goto L_2D;
        if (!sub_00443A00(m_FieldE0)) goto L_2D;
        return true;
    }
L_2D:
    return false;
}
