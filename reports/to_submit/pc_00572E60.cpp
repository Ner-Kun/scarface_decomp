// verify: python portal/verify.py reports/to_submit/pc_00572E60.cpp --va 0x00572E60 --bin pc --match 'sub_00572E60'
// bin: pc
// va: 0x00572E60
// unit: byte twin of xb 0x001648B0 (sub_001648B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572E60 (0x001648B0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00402620();
};

extern "C" char DAT_00831664[];

class Class_00572E60
{
public:
    int sub_00572E60();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_00572E60::sub_00572E60()
{
    int t1;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        return ((Object*)t1)->sub_00402620();
    }
    return (int)DAT_00831664;
}
