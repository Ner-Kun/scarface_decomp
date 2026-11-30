// verify: python portal/verify.py reports/to_submit/pc_0061A080.cpp --va 0x0061A080 --bin pc --match 'sub_0061A080'
// bin: pc
// va: 0x0061A080
// unit: byte twin of xb 0x001FEED0 (sub_001FEED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0061A080 (0x001FEED0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082D288;

class Class_0061A080
{
public:
    int sub_0061A080();
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

int Class_0061A080::sub_0061A080()
{
    int t1;

    t1 = m_Field08;
    DAT_0082D288 = m_Field08;
    return t1;
}
