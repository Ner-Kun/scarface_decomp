// verify: python portal/verify.py reports/to_submit/pc_0056B940.cpp --va 0x0056B940 --bin pc --match 'sub_0056B940'
// bin: pc
// va: 0x0056B940
// unit: byte twin of xb 0x0015D5E0 (sub_0015D5E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056B940 (0x0015D5E0, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldD4
{
    bool sub_00572A70();
    bool sub_00575670(int);
};

class Class_0056B940
{
public:
    bool sub_0056B940();
    char m_pad00[0xD4];
    FieldD4* m_FieldD4; // +0xD4
};

bool Class_0056B940::sub_0056B940()
{
    if (!m_FieldD4->sub_00572A70()) {
        if (m_FieldD4->sub_00575670(20)) goto L_49;
        if (m_FieldD4->sub_00575670(21)) goto L_49;
        if (m_FieldD4->sub_00575670(15)) goto L_49;
        return true;
    }
L_49:
    return false;
}
