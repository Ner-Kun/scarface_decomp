// verify: python portal/verify.py reports/to_submit/pc_006F7DC0.cpp --va 0x006F7DC0 --bin pc --match 'vfunc_01@SeqEventWaitBeat@audio@'
// bin: pc
// va: 0x006F7DC0
// what: Reads this wait-for-beat event from a stream: three reads in a row (0x2D6A20, 0x2CEFF0, 0x2E26B0 on +0x08); 1 when all work, else 0.
// how: twin
// unit: byte twin of xb 0x002DA1E0 (xb_002DA1E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Field08
{
    bool sub_00700D20(int);
};

extern "C" bool __cdecl sub_006ECBD0(int, int);
extern "C" int __cdecl sub_006EE9B0();

namespace audio {

class SeqEventWaitBeat
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
    bool sub_006F5760(int a1);   // the base class's read
    char m_pad04[0x4];
    Field08 m_Field08;           // +0x08
};

int SeqEventWaitBeat::vfunc_01(int a1)
{
    if (sub_006F5760(a1)) {
        if (!sub_006ECBD0(a1, sub_006EE9B0())) goto L_3C;
        if (!m_Field08.sub_00700D20(a1)) goto L_3C;
        return 1;
    }
L_3C:
    return 0;
}

}
