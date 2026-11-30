// verify: python portal/verify.py reports/to_submit/pc_0060E090.cpp --va 0x0060E090 --bin pc --match 'sub_0060E090'
// bin: pc
// va: 0x0060E090
// unit: byte twin of xb 0x001F3420 (sub_001F3420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060E090 (0x001F3420, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field150
{
    void sub_0061AB50(int);
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);

class Class_0060E090
{
public:
    void sub_0060E090(int a1);
    char m_pad00[0x150];
    Field150* m_Field150; // +0x150
    int m_Field154; // +0x154
};

void Class_0060E090::sub_0060E090(int a1)
{
    int t2, t3;

    t2 = sub_00443A00(m_Field154);
    t3 = DAT_00825A78;
    if (DAT_00825A78) {
        if (t2 != t3) goto L_30;
        m_Field150->sub_0061AB50(a1);
    }
L_30:
    ;
}
