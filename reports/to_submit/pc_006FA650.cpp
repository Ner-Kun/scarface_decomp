// verify: python portal/verify.py reports/to_submit/pc_006FA650.cpp --va 0x006FA650 --bin pc --match 'vfunc_02@SeqActionSilence@audio@@|vfunc_02@SeqActionSilence@audio@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006FA650
// unit: same source as xb 0x002DCAA0 (audio::SeqActionSilence::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// audio::SeqActionSilence::vfunc_02 (0x002DCAA0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_006F57A0(int, int);

namespace audio {

class SeqActionSilence
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, bool a2);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

void SeqActionSilence::vfunc_02(int a1, bool a2)
{
    int r_eax;

    r_eax = a1;
    sub_006F57A0(2, a1);
    r_eax = a2;
    if (a2) {
        m_Field14 = 0;
    }
}

}
