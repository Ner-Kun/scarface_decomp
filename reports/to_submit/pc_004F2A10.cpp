// verify: python portal/verify.py reports/to_submit/pc_004F2A10.cpp --va 0x004F2A10 --bin pc --match 'vfunc_09@HUDPresentationState@@|vfunc_09@HUDPresentationState@'
// bin: pc
// va: 0x004F2A10
// unit: byte twin of xb 0x0022E510 (HUDPresentationState::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as HUDPresentationState::vfunc_09 (Proto 0x001ED680), which was matched first;
// its addresses and names were swapped for this function's.
// HUDPresentationState::vfunc_09 (Proto 0x0022E510, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822C18;

class HUDPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual int vfunc_09();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int HUDPresentationState::vfunc_09()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        m_Field08 = 7;
    }
    return r_eax;
}
