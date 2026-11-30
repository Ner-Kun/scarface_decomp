// verify: python portal/verify.py reports/to_submit/pc_00402640.cpp --va 0x00402640 --bin pc --match 'sub_00402640'
// bin: pc
// va: 0x00402640
// what: Asks the object kept at +0x17C a yes/no question; the answer is no when there is none.
// how: twin
// unit: byte twin of xb 0x000CFC20 (sub_000CFC20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x001DE1B0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004350A0();
};

class Class_00402640
{
public:
    bool sub_00402640();
    char m_pad00[0x17C];
    int m_Field17C; // +0x17C
};

bool Class_00402640::sub_00402640()
{
    int t1;

    t1 = m_Field17C;
    if (m_Field17C) {
        return ((Object*)t1)->sub_004350A0();
    }
    return 0;
}
