// verify: python portal/verify.py reports/to_submit/pc_006365D0.cpp --va 0x006365D0 --bin pc --match 'sub_006365D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006365D0
// unit: same source as xb 0x002172E0 (sub_002172E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001DB7F0 (Proto 0x001DB7F0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006365D0 (Proto 0x002172E0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004D0B80(int);
};

class Class_006365D0
{
public:
    void sub_006365D0(int a1);
    char m_pad00[0x44];
    bool m_Field44; // +0x44
};

void Class_006365D0::sub_006365D0(int a1)
{
    if (m_Field44) {
        ((Object*)(int)this + 72)->sub_004D0B80(a1);
        return;
    }
}
