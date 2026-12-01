// verify: python portal/verify.py reports/to_submit/pc_00636510.cpp --va 0x00636510 --bin pc --match 'sub_00636510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636510
// unit: same source as xb 0x00217210 (sub_00217210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001DB730 (Proto 0x001DB730), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00636510 (Proto 0x00217210, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004D2190(int);
};

class Class_00636510
{
public:
    bool sub_00636510(int a1);
    char m_pad00[0x44];
    bool m_Field44; // +0x44
};

bool Class_00636510::sub_00636510(int a1)
{
    if (m_Field44) {
        return ((Object*)(int)this + 72)->sub_004D2190(a1);
    }
    return false;
}
