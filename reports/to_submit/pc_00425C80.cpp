// verify: python portal/verify.py reports/to_submit/pc_00425C80.cpp --va 0x00425C80 --bin pc --match 'sub_00425C80'
// bin: pc
// va: 0x00425C80
// unit: byte twin of xb 0x00017480 (sub_00017480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Field30
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00444540(int, int);

class Class_00425C80
{
public:
    void sub_00425C80();
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    Field30 m_Field30; // +0x30
};

void Class_00425C80::sub_00425C80()
{
    int r_edi, t3;

    r_edi = (int)(&m_Field30);
    if (!sub_00443A00(*(int*)((char*)this + 0x30))) {
        t3 = m_Field2C;
        if (!m_Field2C) goto L_36;
        if (!*(char*)t3) goto L_36;
        m_Field30.sub_004BF5B0(sub_00444540(t3, 0));
    }
L_36:
    sub_00443A00(*(int*)r_edi);
}
