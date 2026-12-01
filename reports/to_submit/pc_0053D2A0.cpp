// verify: python portal/verify.py reports/to_submit/pc_0053D2A0.cpp --va 0x0053D2A0 --bin pc --match 'sub_0053D2A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053D2A0
// unit: same source as xb 0x0012F770 (sub_0012F770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00113850 (Proto 0x00113850), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0053D2A0 (Proto 0x0012F770, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0053D2A0
{
public:
    void sub_0053D2A0();
    char m_pad00[0x5C5];
    bool m_Field5C5; // +0x5C5
};

void Class_0053D2A0::sub_0053D2A0()
{
    if (m_Field5C5) {
        m_Field5C5 = false;
    }
}
