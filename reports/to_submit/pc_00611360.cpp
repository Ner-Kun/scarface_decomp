// verify: python portal/verify.py reports/to_submit/pc_00611360.cpp --va 0x00611360 --bin pc --match 'sub_00611360'
// bin: pc
// va: 0x00611360
// unit: byte twin of xb 0x001F6990 (sub_001F6990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00611360 (0x001F6990, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0057A770();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);

class Class_00611360
{
public:
    bool sub_00611360();
    char m_pad00[0xE0];
    int m_FieldE0; // +0xE0
    char m_padE4[0x5F];
    bool m_Field143; // +0x143
};

bool Class_00611360::sub_00611360()
{
    if (DAT_00825A78) {
        if (!((Object*)DAT_00825A78)->sub_0057A770()) goto L_31;
        if (!sub_00443A00(m_FieldE0)) goto L_31;
        return m_Field143;
    }
L_31:
    return false;
}
