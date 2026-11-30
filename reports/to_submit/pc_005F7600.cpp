// verify: python portal/verify.py reports/to_submit/pc_005F7600.cpp --va 0x005F7600 --bin pc --match 'sub_005F7600'
// bin: pc
// va: 0x005F7600
// unit: byte twin of xb 0x001DE2D0 (sub_001DE2D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F7600 (0x001DE2D0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F7600
{
public:
    int sub_005F7600();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_005F7600::sub_005F7600()
{
    int t1;

    t1 = m_Field0C;
    if (m_Field0C) {
        return *(char*)(t1 + 56);
    }
    return 1;
}
