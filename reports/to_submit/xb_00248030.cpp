// verify: python portal/verify.py reports/to_submit/xb_00248030.cpp --va 0x00248030 --bin xb --match 'vfunc_13@ControllerInputPointXBox@core@'
// bin: xb
// va: 0x00248030
// what: Works a number out from its argument (0x248050 of the same object) and stores it at +0x08.
// unit: twin of 0x00099940 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace core {

class ControllerInputPointXBox
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13(int a1);
    float sub_00248050(int a1);
    int m_Field04;               // +0x04
    float m_Field08;             // +0x08
};

void ControllerInputPointXBox::vfunc_13(int a1)
{
    m_Field08 = sub_00248050(a1);
}

}
