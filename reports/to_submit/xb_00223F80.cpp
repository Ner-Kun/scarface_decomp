// verify: python portal/verify.py reports/to_submit/xb_00223F80.cpp --va 0x00223F80 --bin xb --match 'vfunc_03@CVManager@'
// bin: xb
// va: 0x00223F80
// what: Clears the value at +0x398 unless the top bit of its second argument (one byte) is set; returns 1.
// unit: twin of 0x0008FE20 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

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
