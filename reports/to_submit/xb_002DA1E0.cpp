// verify: python portal/verify.py reports/to_submit/xb_002DA1E0.cpp --va 0x002DA1E0 --bin xb --match 'vfunc_01@SeqEventWaitBeat@audio@'
// bin: xb
// va: 0x002DA1E0
// what: Reads this wait-for-beat event from a stream: three reads in a row (0x2D6A20, 0x2CEFF0, 0x2E26B0 on +0x08); 1 when all work, else 0.
// unit: twin of 0x002D9FE0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Field08
{
    bool sub_002E26B0(int);
};

extern "C" bool __cdecl sub_002CEFF0(int, int);
extern "C" int __cdecl sub_002D2C30();

namespace audio {

class SeqEventWaitBeat
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
    bool sub_002D6A20(int a1);   // the base class's read
    char m_pad04[0x4];
    Field08 m_Field08;           // +0x08
};

int SeqEventWaitBeat::vfunc_01(int a1)
{
    if (sub_002D6A20(a1)) {
        if (!sub_002CEFF0(a1, sub_002D2C30())) goto L_3C;
        if (!m_Field08.sub_002E26B0(a1)) goto L_3C;
        return 1;
    }
L_3C:
    return 0;
}

}
