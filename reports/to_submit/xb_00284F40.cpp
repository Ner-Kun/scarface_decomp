// verify: python portal/verify.py reports/to_submit/xb_00284F40.cpp --va 0x00284F40 --bin xb --match 'sub_00284F40'
// bin: xb
// va: 0x00284F40
// what: Clears the byte at +0x08 of the object the global 0x4BC284 points to and calls its slot 3 with 0.
// unit: twin of 0x001199E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00284F40
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);   // +0x0C
    char m_pad04[4];
    unsigned char m_Field08;         // +0x08
};

extern "C" Class_00284F40* DAT_004BC284;

void __cdecl sub_00284F40()
{
    Class_00284F40* p = DAT_004BC284;
    p->m_Field08 = 0;
    p->vfunc_03(0);
}
