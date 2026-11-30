// verify: python portal/verify.py reports/to_submit/pc_004BF1E0.cpp --va 0x004BF1E0 --bin pc --match 'sub_004BF1E0'
// bin: pc
// va: 0x004BF1E0
// unit: byte twin of xb 0x00193060 (sub_00193060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016E070 (Proto 0x0016E070), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004BF1E0 (Proto 0x00193060, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BF1E0
{
public:
    Class_004BF1E0* sub_004BF1E0(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_004BF1E0* Class_004BF1E0::sub_004BF1E0(int a1, int a2)
{
    m_Field00 = a1;
    m_Field04 = a2;
    return this;
}
