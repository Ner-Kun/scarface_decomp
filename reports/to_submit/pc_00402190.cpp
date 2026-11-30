// verify: python portal/verify.py reports/to_submit/pc_00402190.cpp --va 0x00402190 --bin pc --match 'sub_00402190'
// bin: pc
// va: 0x00402190
// what: Asks the object kept at +0x50 a yes/no question; the answer is no when there is none.
// how: twin
// unit: byte twin of xb 0x000CF800 (sub_000CF800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x001DE1B0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_005722B0();
};

class Class_00402190
{
public:
    bool sub_00402190();
    char m_pad00[0x50];
    int m_Field50; // +0x50
};

bool Class_00402190::sub_00402190()
{
    int t1;

    t1 = m_Field50;
    if (m_Field50) {
        return ((Object*)t1)->sub_005722B0();
    }
    return 0;
}
