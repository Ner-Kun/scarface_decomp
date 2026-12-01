// verify: python portal/verify.py reports/to_submit/pc_005DDA10.cpp --va 0x005DDA10 --bin pc --match 'sub_005DDA10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005DDA10
// unit: same source as xb 0x001C69E0 (sub_001C69E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001914B0 (Proto 0x001914B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DDA10 (Proto 0x001C69E0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DDA10
{
public:
    int sub_005DDA10(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x4C];
    bool m_Field50; // +0x50
};

int Class_005DDA10::sub_005DDA10(int a1)
{
    if (m_Field50) {
        if (m_Field00 != a1) goto L_17;
        return 1;
    }
L_17:
    return 0;
}
