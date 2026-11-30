// verify: python portal/verify.py reports/to_submit/pc_00572200.cpp --va 0x00572200 --bin pc --match 'sub_00572200'
// bin: pc
// va: 0x00572200
// unit: byte twin of xb 0x00163D00 (sub_00163D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572200 (0x00163D00, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00435230();
    void sub_0040AAE0(int);
};

class Class_00572200
{
public:
    bool sub_00572200();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

bool Class_00572200::sub_00572200()
{
    if (*(int*)(m_Field1AC + 376)) {
        ((Object*)*(int*)(m_Field1AC + 376))->sub_0040AAE0(0);
    }
    if (*(int*)(m_Field1AC + 380)) {
        ((Object*)*(int*)(m_Field1AC + 380))->sub_00435230();
    }
    return true;
}
