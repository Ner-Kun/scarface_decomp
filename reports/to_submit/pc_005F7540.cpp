// verify: python portal/verify.py reports/to_submit/pc_005F7540.cpp --va 0x005F7540 --bin pc --match 'sub_005F7540'
// bin: pc
// va: 0x005F7540
// unit: byte twin of xb 0x001DE200 (sub_001DE200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F7540 (0x001DE200, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F7540
{
public:
    bool sub_005F7540();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

bool Class_005F7540::sub_005F7540()
{
    int t1;

    t1 = m_Field0C;
    if (m_Field0C) {
        return *(bool*)(t1 + 60);
    }
    return false;
}
