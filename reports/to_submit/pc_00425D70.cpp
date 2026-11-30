// verify: python portal/verify.py reports/to_submit/pc_00425D70.cpp --va 0x00425D70 --bin pc --match 'sub_00425D70'
// bin: pc
// va: 0x00425D70
// unit: byte twin of xb 0x00017570 (sub_00017570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Field48
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00444540(int, int);

class Class_00425D70
{
public:
    void sub_00425D70();
    char m_pad00[0x44];
    int m_Field44; // +0x44
    Field48 m_Field48; // +0x48
};

void Class_00425D70::sub_00425D70()
{
    int r_edi, t3;

    r_edi = (int)(&m_Field48);
    if (!sub_00443A00(*(int*)((char*)this + 0x48))) {
        t3 = m_Field44;
        if (!m_Field44) goto L_36;
        if (!*(char*)t3) goto L_36;
        m_Field48.sub_004BF5B0(sub_00444540(t3, 0));
    }
L_36:
    sub_00443A00(*(int*)r_edi);
}
