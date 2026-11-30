// verify: python portal/verify.py reports/to_submit/pc_004CB120.cpp --va 0x004CB120 --bin pc --match 'vfunc_00@PlayerVehicleIntention@@|vfunc_00@PlayerVehicleIntention@'
// bin: pc
// va: 0x004CB120
// unit: byte twin of xb 0x000A5860 (PlayerVehicleIntention::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PlayerVehicleIntention::vfunc_00 (0x000A5860, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    bool sub_004D2190(int);
};

class PlayerVehicleIntention
{
public:
    virtual void vfunc_00(int a1);
    virtual bool vfunc_01(int);
    Field04* m_Field04; // +0x04
    unsigned char m_Field08; // +0x08
};

void PlayerVehicleIntention::vfunc_00(int a1)
{
    m_Field08 = 0;
    if (m_Field04) {
        if (!m_Field04->sub_004D2190(0)) goto L_28;
        m_Field08 = vfunc_01(a1);
    }
L_28:
    ;
}
