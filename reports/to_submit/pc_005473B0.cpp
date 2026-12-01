// verify: python portal/verify.py reports/to_submit/pc_005473B0.cpp --va 0x005473B0 --bin pc --match 'vfunc_01@Wait_HearGunShot@AICommandWaits@@|vfunc_01@Wait_HearGunShot@AICommandWaits@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005473B0
// unit: same source as xb 0x001385B0 (AICommandWaits::Wait_HearGunShot::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandWaits::Wait_HearGunShot::vfunc_01 (Proto 0x0011D800), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandWaits::Wait_HearGunShot::vfunc_01 (Proto 0x001385B0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace AICommandWaits {

class Wait_HearGunShot
{
public:
    virtual void vfunc_00();
    virtual bool vfunc_01(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

bool Wait_HearGunShot::vfunc_01(int a1, int a2)
{
    int t1;

    t1 = m_Field0C;
    if (*(bool*)(m_Field0C + 12)) {
        *(bool*)(t1 + 12) = false;
        return true;
    }
    return false;
}

}
