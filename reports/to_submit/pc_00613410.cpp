// verify: python portal/verify.py reports/to_submit/pc_00613410.cpp --va 0x00613410 --bin pc --match 'sub_00613410' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00613410
// unit: same source as xb 0x001F89E0 (sub_001F89E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001BD730 (Proto 0x001BD730), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00613410 (Proto 0x001F89E0, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0(int);
};

class Class_00613410
{
public:
    void sub_00613410();
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_00613410::sub_00613410()
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field08);
    r_edi = 8;
    do {
        if (!*(unsigned char*)(r_esi + 4)) {
            ((Object*)r_esi + -8)->sub_004BF5B0(0);
            *(float*)(r_esi + -4) = 0.0f;
            *(float*)r_esi = 0.0f;
            *(bool*)(r_esi + 5) = false;
            *(bool*)(r_esi + 4) = false;
        }
        r_esi += 16;
        r_edi -= 1;
    } while (r_edi);
}
