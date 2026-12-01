// verify: python portal/verify.py reports/to_submit/pc_006A3050.cpp --va 0x006A3050 --bin pc --match 'sub_006A3050' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006A3050
// unit: same source as xb 0x0028D480 (sub_0028D480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00249310 (Proto 0x00249310), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006A3050 (Proto 0x0028D480, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_006A3050();
};

class Class_006A3050
{
public:
    bool sub_006A3050();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

bool Class_006A3050::sub_006A3050()
{
    int t1;

    t1 = m_Field0C;
    if (m_Field0C) {
        if (*(bool*)(t1 + 19)) {
            if (((Object*)t1)->sub_006A3050()) goto L_1A;
        }
        return false;
    }
L_1A:
    return true;
}
