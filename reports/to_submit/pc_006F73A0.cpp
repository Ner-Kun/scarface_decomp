// verify: python portal/verify.py reports/to_submit/pc_006F73A0.cpp --va 0x006F73A0 --bin pc --match 'vfunc_01@SeqEventChannelSends@audio@'
// bin: pc
// va: 0x006F73A0
// what: Reads this channel-sends event from a stream: three reads in a row (0x2D6A20, 0x2CEFF0, 0x2D5D90 for +0x08); 1 when all work, else 0.
// how: twin
// unit: byte twin of xb 0x002D97A0 (xb_002D97A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_006ECBD0(int, int);
extern "C" int __cdecl sub_006EE9B0();
extern "C" bool __cdecl sub_006EC230(int, int*);

namespace audio {

class SeqEventChannelSends
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
    bool sub_006F5760(int a1);   // the base class's read
    char m_pad04[0x4];
    int m_Field08;               // +0x08
};

int SeqEventChannelSends::vfunc_01(int a1)
{
    if (sub_006F5760(a1)) {
        if (!sub_006ECBD0(a1, sub_006EE9B0())) goto L_40;
        if (!sub_006EC230(a1, &m_Field08)) goto L_40;
        return 1;
    }
L_40:
    return 0;
}

}
