// verify: python portal/verify.py reports/to_submit/pc_00636940.cpp --va 0x00636940 --bin pc --match 'sub_00636940'
// bin: pc
// va: 0x00636940
// unit: byte twin of xb 0x00217600 (sub_00217600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636940 (0x00217600, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00636940
{
public:
    bool sub_00636940();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

bool Class_00636940::sub_00636940()
{
    int t1;

    t1 = m_FieldAC;
    if (m_FieldAC) {
        return *(bool*)(t1 + 205);
    }
    return true;
}
