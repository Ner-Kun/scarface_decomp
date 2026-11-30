// verify: python portal/verify.py reports/to_submit/pc_006EA090.cpp --va 0x006EA090 --bin pc --match 'sub_006EA090'
// bin: pc
// va: 0x006EA090
// unit: byte twin of xb 0x00240E30 (sub_00240E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EA090 (0x00240E30, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    void sub_006E95A0(int, int);
};

extern "C" int __cdecl sub_006DC230(int, int);

class Class_006EA090
{
public:
    void sub_006EA090(int a1, int a2);
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
};

void Class_006EA090::sub_006EA090(int a1, int a2)
{
    int t1, t2;

    t1 = sub_006DC230(a2, 0);
    t2 = m_Field1C;
    ((Object*)a1)->vfunc_00();
    ((Object*)t2)->sub_006E95A0(t1, a1);
}
