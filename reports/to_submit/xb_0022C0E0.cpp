// verify: python portal/verify.py reports/to_submit/xb_0022C0E0.cpp --va 0x0022C0E0 --bin xb --match 'vfunc_03@GameObjectManager@'
// bin: xb
// va: 0x0022C0E0
// what: Hands its first argument, the value at +0x34 and 0 to 0x22BE40 of the same object; returns 4.
// unit: twin of 0x00011400 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class GameObjectManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_0022BE40(int a1, int a2, int a3);
    char m_pad04[0x30];
    int m_Field34;               // +0x34
};

int GameObjectManager::vfunc_03(int a1, int a2)
{
    sub_0022BE40(a1, m_Field34, 0);
    return 4;
}
