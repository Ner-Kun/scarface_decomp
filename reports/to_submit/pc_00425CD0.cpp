// verify: python portal/verify.py reports/to_submit/pc_00425CD0.cpp --va 0x00425CD0 --bin pc --match 'sub_00425CD0'
// bin: pc
// va: 0x00425CD0
// unit: byte twin of xb 0x000174D0 (sub_000174D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Field38
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00444540(int, int);

class Class_00425CD0
{
public:
    void sub_00425CD0();
    char m_pad00[0x34];
    int m_Field34; // +0x34
    Field38 m_Field38; // +0x38
};

void Class_00425CD0::sub_00425CD0()
{
    int r_edi, t3;

    r_edi = (int)(&m_Field38);
    if (!sub_00443A00(*(int*)((char*)this + 0x38))) {
        t3 = m_Field34;
        if (!m_Field34) goto L_36;
        if (!*(char*)t3) goto L_36;
        m_Field38.sub_004BF5B0(sub_00444540(t3, 0));
    }
L_36:
    sub_00443A00(*(int*)r_edi);
}
