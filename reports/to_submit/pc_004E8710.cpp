// verify: python portal/verify.py reports/to_submit/pc_004E8710.cpp --va 0x004E8710 --bin pc --match 'vfunc_03@CVManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E8710
// what: Clears the value at +0x398 unless the top bit of its second argument (one byte) is set; returns 1.
// how: twin
// unit: same source as xb 0x00223F80 (xb_00223F80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class CVManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, char a2);
    char m_pad04[0x394];
    int m_Field398;              // +0x398
};

int CVManager::vfunc_03(int a1, char a2)
{
    if (!(a2 & 0x80)) {
        m_Field398 = 0;
    }
    return 1;
}
