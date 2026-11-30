// verify: python portal/verify.py reports/to_submit/pc_006312E0.cpp --va 0x006312E0 --bin pc --match 'sub_006312E0'
// bin: pc
// va: 0x006312E0
// unit: same source as xb 0x002127B0 (sub_002127B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E5E10 (Proto 0x001E5E10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006312E0 (Proto 0x002127B0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BD160(int);
};

class Class_006312E0
{
public:
    void sub_006312E0(int a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

void Class_006312E0::sub_006312E0(int a1)
{
    int t1;

    t1 = m_Field20;
    if (m_Field20) {
        ((Object*)t1)->sub_004BD160(a1);
        return;
    }
}
