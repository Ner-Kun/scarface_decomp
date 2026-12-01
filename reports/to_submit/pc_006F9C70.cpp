// verify: python portal/verify.py reports/to_submit/pc_006F9C70.cpp --va 0x006F9C70 --bin pc --match 'vfunc_02@SeqActionStream@audio@@|vfunc_02@SeqActionStream@audio@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006F9C70
// unit: same source as xb 0x002DC050 (audio::SeqActionStream::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// audio::SeqActionStream::vfunc_02 (0x002DC050, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_006F57A0(int, int);

namespace audio {

class SeqActionStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1, bool a2);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    char m_pad20[0x8];
    int m_Field28; // +0x28
};

int SeqActionStream::vfunc_02(int a1, bool a2)
{
    int t2;

    sub_006F57A0(1, a1);
    if (a2) {
        m_Field1C = 0;
        m_Field14 = -1;
        m_Field18 = -1;
        m_Field28 = -0x39E3C000;
        return -1;
    }
    t2 = *(int*)(a1 + 56);
    m_Field28 = *(int*)(a1 + 56);
    return t2;
}

}
