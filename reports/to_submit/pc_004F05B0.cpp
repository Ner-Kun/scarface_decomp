// verify: python portal/verify.py reports/to_submit/pc_004F05B0.cpp --va 0x004F05B0 --bin pc --match 'vfunc_03@GameObjectManager@'
// bin: pc
// va: 0x004F05B0
// what: Hands its first argument, the value at +0x34 and 0 to 0x22BE40 of the same object; returns 4.
// how: twin
// unit: byte twin of xb 0x0022C0E0 (xb_0022C0E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class GameObjectManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_004F02D0(int a1, int a2, int a3);
    char m_pad04[0x30];
    int m_Field34;               // +0x34
};

int GameObjectManager::vfunc_03(int a1, int a2)
{
    sub_004F02D0(a1, m_Field34, 0);
    return 4;
}
