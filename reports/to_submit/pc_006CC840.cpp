// verify: python portal/verify.py reports/to_submit/pc_006CC840.cpp --va 0x006CC840 --bin pc --match 'vfunc_00@AIActionBroadcastStimulus@@|vfunc_00@AIActionBroadcastStimulus@'
// bin: pc
// va: 0x006CC840
// what: AIActionBroadcastStimulus's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x001213C0 (AIActionBroadcastStimulus::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionBroadcastStimulus::vfunc_00 (Proto 0x00105DD0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionBroadcastStimulus::vfunc_00 (Proto 0x001213C0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_0055C110();
};

extern "C" char DAT_0073523C[];
extern "C" void __cdecl sub_006E9810(int);

class AIActionBroadcastStimulus
{
public:
    virtual AIActionBroadcastStimulus* vfunc_00(int a1);
    char m_pad04[0x10];
    Field14 m_Field14; // +0x14
};

AIActionBroadcastStimulus* AIActionBroadcastStimulus::vfunc_00(int a1)
{
    m_Field14.sub_0055C110();
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}
