// verify: python portal/verify.py reports/to_submit/pc_00425D20.cpp --va 0x00425D20 --bin pc --match 'sub_00425D20'
// bin: pc
// va: 0x00425D20
// unit: byte twin of xb 0x00017520 (sub_00017520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Field40
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00444540(int, int);

class Class_00425D20
{
public:
    void sub_00425D20();
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40 m_Field40; // +0x40
};

void Class_00425D20::sub_00425D20()
{
    int r_edi, t3;

    r_edi = (int)(&m_Field40);
    if (!sub_00443A00(*(int*)((char*)this + 0x40))) {
        t3 = m_Field3C;
        if (!m_Field3C) goto L_36;
        if (!*(char*)t3) goto L_36;
        m_Field40.sub_004BF5B0(sub_00444540(t3, 0));
    }
L_36:
    sub_00443A00(*(int*)r_edi);
}
