// verify: python portal/verify.py reports/to_submit/pc_00563350.cpp --va 0x00563350 --bin pc --match 'sub_00563350'
// bin: pc
// va: 0x00563350
// unit: byte twin of xb 0x00154580 (sub_00154580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00139240 (Proto 0x00139240), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00563350 (Proto 0x00154580, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00563350
{
public:
    void sub_00563350();
    char m_pad00[0x2A0];
    bool m_Field2A0; // +0x2A0
};

void Class_00563350::sub_00563350()
{
    m_Field2A0 = true;
}
