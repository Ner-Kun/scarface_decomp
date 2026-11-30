// verify: python portal/verify.py reports/to_submit/pc_00563360.cpp --va 0x00563360 --bin pc --match 'sub_00563360'
// bin: pc
// va: 0x00563360
// unit: byte twin of xb 0x00154590 (sub_00154590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00139250 (Proto 0x00139250), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00563360 (Proto 0x00154590, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00563360
{
public:
    void sub_00563360();
    char m_pad00[0x2A3];
    bool m_Field2A3; // +0x2A3
};

void Class_00563360::sub_00563360()
{
    m_Field2A3 = true;
}
