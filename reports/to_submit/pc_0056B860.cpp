// verify: python portal/verify.py reports/to_submit/pc_0056B860.cpp --va 0x0056B860 --bin pc --match 'sub_0056B860'
// bin: pc
// va: 0x0056B860
// unit: byte twin of xb 0x0015D560 (sub_0015D560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0056B860 (0x0015D560, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0040ADC0(int);
    void sub_0040ADF0(int);
    void sub_0040B1E0(int);
};

class Class_0056B860
{
public:
    void sub_0056B860();
    char m_pad00[0xD4];
    int m_FieldD4; // +0xD4
};

void Class_0056B860::sub_0056B860()
{
    ((Object*)*(int*)(*(int*)(m_FieldD4 + 428) + 376))->sub_0040ADF0(0);
    ((Object*)*(int*)(*(int*)(m_FieldD4 + 428) + 376))->sub_0040ADC0(0);
    ((Object*)*(int*)(*(int*)(m_FieldD4 + 428) + 376))->sub_0040B1E0(1);
}
