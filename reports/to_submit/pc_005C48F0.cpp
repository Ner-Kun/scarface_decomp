// verify: python portal/verify.py reports/to_submit/pc_005C48F0.cpp --va 0x005C48F0 --bin pc --match 'sub_005C48F0'
// bin: pc
// va: 0x005C48F0
// what: Calls virtual method slot 1 on the embedded member object at +0x2C with (a1, 0).
// how: twin
// unit: byte twin of xb 0x001972C0 (sub_001972C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field2C_005C48F0
{
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
    void Call01(int a1, int a2) { vfunc_01(a1, a2); }
};

class Class_005C48F0
{
public:
    void sub_005C48F0(int a1);
    char m_pad00[0x2C];
    Field2C_005C48F0 m_Field2C; // +0x2C
};

void Class_005C48F0::sub_005C48F0(int a1)
{
    m_Field2C.Call01(a1, 0);
}
