// verify: python portal/verify.py reports/to_submit/pc_00572A10.cpp --va 0x00572A10 --bin pc --match 'sub_00572A10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00572A10
// unit: same source as xb 0x00164490 (sub_00164490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00572A10 (0x00164490, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    int sub_00402040();
};

class Class_00572A10
{
public:
    bool sub_00572A10();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

bool Class_00572A10::sub_00572A10()
{
    if (m_Field1AC) {
        return m_Field1AC->sub_00402040() == 3;
    }
    return false;
}
