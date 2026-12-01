// verify: python portal/verify.py reports/to_submit/pc_00631C80.cpp --va 0x00631C80 --bin pc --match 'sub_00631C80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00631C80
// unit: same source as xb 0x00212ED0 (sub_00212ED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00631C80 (0x00212ED0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00631C80
{
public:
    bool sub_00631C80();
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

bool Class_00631C80::sub_00631C80()
{
    int t1;

    t1 = m_Field74;
    if (m_Field74) {
        return *(int*)t1 != 4;
    }
    return false;
}
