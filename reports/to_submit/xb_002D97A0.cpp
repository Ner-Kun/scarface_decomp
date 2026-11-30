// verify: python portal/verify.py reports/to_submit/xb_002D97A0.cpp --va 0x002D97A0 --bin xb --match 'vfunc_01@SeqEventChannelSends@audio@'
// bin: xb
// va: 0x002D97A0
// what: Reads this channel-sends event from a stream: three reads in a row (0x2D6A20, 0x2CEFF0, 0x2D5D90 for +0x08); 1 when all work, else 0.
// unit: twin of 0x002D9630 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_002CEFF0(int, int);
extern "C" int __cdecl sub_002D2C30();
extern "C" bool __cdecl sub_002D5D90(int, int*);

namespace audio {

class SeqEventChannelSends
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
    bool sub_002D6A20(int a1);   // the base class's read
    char m_pad04[0x4];
    int m_Field08;               // +0x08
};

int SeqEventChannelSends::vfunc_01(int a1)
{
    if (sub_002D6A20(a1)) {
        if (!sub_002CEFF0(a1, sub_002D2C30())) goto L_40;
        if (!sub_002D5D90(a1, &m_Field08)) goto L_40;
        return 1;
    }
L_40:
    return 0;
}

}
