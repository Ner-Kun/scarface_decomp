// verify: python portal/verify.py reports/to_submit/pc_0044CFA0.cpp --va 0x0044CFA0 --bin pc --match 'vfunc_01@RoadPath@@|vfunc_01@RoadPath@'
// bin: pc
// va: 0x0044CFA0
// unit: byte twin of xb 0x00033AB0 (RoadPath::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as RoadPath::vfunc_01 (Proto 0x00030310), which was matched first;
// its addresses and names were swapped for this function's.

// RoadPath::vfunc_01 (Proto 0x00033AB0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class RoadPath
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x8];
    short m_Field0C; // +0x0C
};

int RoadPath::vfunc_01()
{
    return m_Field0C >= 2;
}
