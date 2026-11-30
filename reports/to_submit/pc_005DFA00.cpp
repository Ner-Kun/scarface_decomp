// verify: python portal/verify.py reports/to_submit/pc_005DFA00.cpp --va 0x005DFA00 --bin pc --match 'vfunc_02@MixerMix@audio@@|vfunc_02@MixerMix@audio@'
// bin: pc
// va: 0x005DFA00
// unit: byte twin of xb 0x001C8800 (audio::MixerMix::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// audio::MixerMix::vfunc_02 (0x001C8800, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace audio {

class MixerMix
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    char m_pad04[0x44];
    int m_Field48; // +0x48
};

int MixerMix::vfunc_02()
{
    return m_Field48;
}

}
