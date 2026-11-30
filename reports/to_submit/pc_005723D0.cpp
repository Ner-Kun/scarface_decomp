// verify: python portal/verify.py reports/to_submit/pc_005723D0.cpp --va 0x005723D0 --bin pc --match 'sub_005723D0'
// bin: pc
// va: 0x005723D0
// what: Asks the object kept at +0x1AC a yes/no question; the answer is no when there is none.
// how: twin
// unit: byte twin of xb 0x00163EA0 (sub_00163EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x001DE1B0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004021B0();
};

class Class_005723D0
{
public:
    bool sub_005723D0();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

bool Class_005723D0::sub_005723D0()
{
    int t1;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        return ((Object*)t1)->sub_004021B0();
    }
    return 0;
}
