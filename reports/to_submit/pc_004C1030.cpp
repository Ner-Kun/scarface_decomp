// verify: python portal/verify.py reports/to_submit/pc_004C1030.cpp --va 0x004C1030 --bin pc --match 'sub_004C1030' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1030
// unit: same source as xb 0x002BE6F0 (sub_002BE6F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00281700 (Proto 0x00281700), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C1030 (Proto 0x002BE6F0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1030
{
public:
    int sub_004C1030();
    int m_Field00; // +0x00
};

int Class_004C1030::sub_004C1030()
{
    return m_Field00 != 0;
}
