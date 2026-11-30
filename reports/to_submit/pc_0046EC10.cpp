// verify: python portal/verify.py reports/to_submit/pc_0046EC10.cpp --va 0x0046EC10 --bin pc --match 'sub_0046EC10'
// bin: pc
// va: 0x0046EC10
// what: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_00051780 with the argument.
// how: twin
// unit: byte twin of xb 0x00053400 (sub_00053400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Object_0046EC10
{
    void sub_0046D0B0(int a1);
};

class Class_0046EC10
{
public:
    void sub_0046EC10(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_0046EC10::sub_0046EC10(int a1)
{
    ((Object_0046EC10*)*(int*)*(int*)(m_Field84 + 68))->sub_0046D0B0(a1);
}
