// verify: python portal/verify.py reports/to_submit/pc_0052BC60.cpp --va 0x0052BC60 --bin pc --match 'vfunc_01@AIActionSkipIfFail@@|vfunc_01@AIActionSkipIfFail@'
// bin: pc
// va: 0x0052BC60
// what: Calls virtual method slot 1 on m_Field08 and returns 2 if it returned 0.
// how: twin
// unit: byte twin of xb 0x00120040 (AIActionSkipIfFail::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field08_0052BC60
{
    virtual void vfunc_00();
    virtual int vfunc_01();
};

class AIActionSkipIfFail
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x4];
    Field08_0052BC60* m_Field08; // +0x08
};

int AIActionSkipIfFail::vfunc_01()
{
    int result = m_Field08->vfunc_01();
    if (!result) {
        result = 2;
    }
    return result;
}
