// verify: python portal/verify.py reports/to_submit/pc_00542AC0.cpp --va 0x00542AC0 --bin pc --match 'vfunc_05@Cmd@AICommandSequencer@@|vfunc_05@Cmd@AICommandSequencer@'
// bin: pc
// va: 0x00542AC0
// unit: byte twin of xb 0x00134470 (AICommandSequencer::Cmd::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandSequencer::Cmd::vfunc_05 (Proto 0x00112570), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandSequencer::Cmd::vfunc_05 (Proto 0x00134470, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace AICommandSequencer {

class Cmd
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1, int a2, int a3);
};

bool Cmd::vfunc_05(int a1, int a2, int a3)
{
    return true;
}

}
