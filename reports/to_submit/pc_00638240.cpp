// verify: python portal/verify.py reports/to_submit/pc_00638240.cpp --va 0x00638240 --bin pc --match 'sub_00638240'
// bin: pc
// va: 0x00638240
// unit: same source as xb 0x00218F70 (sub_00218F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00638240 (0x00218F70, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00637390(int);
};

class Class_00638240
{
public:
    void sub_00638240(int a1);
    char m_pad00[0xC4];
    int m_FieldC4; // +0xC4
};

void Class_00638240::sub_00638240(int a1)
{
    int t1;

    t1 = m_FieldC4;
    if (m_FieldC4) {
        ((Object*)t1)->sub_00637390(a1);
        return;
    }
}
