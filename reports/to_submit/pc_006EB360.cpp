// verify: python portal/verify.py reports/to_submit/pc_006EB360.cpp --va 0x006EB360 --bin pc --match 'sub_006EB360'
// bin: pc
// va: 0x006EB360
// unit: byte twin of xb 0x00240880 (sub_00240880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FDDA0 (Proto 0x001FDDA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EB360 (Proto 0x00240880, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006EB360
{
public:
    int sub_006EB360();
    char m_pad00[0x284];
    int m_Field284; // +0x284
};

int Class_006EB360::sub_006EB360()
{
    return m_Field284;
}
