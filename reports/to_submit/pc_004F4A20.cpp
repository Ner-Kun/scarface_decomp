// verify: python portal/verify.py reports/to_submit/pc_004F4A20.cpp --va 0x004F4A20 --bin pc --match 'vfunc_03@PresentationManager@'
// bin: pc
// va: 0x004F4A20
// what: Hands its two arguments and 3 to 0x230080 of the same object; returns 4.
// how: twin
// unit: byte twin of xb 0x00230470 (xb_00230470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class PresentationManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_004F45F0(int a1, int a2, int a3);
};

int PresentationManager::vfunc_03(int a1, int a2)
{
    sub_004F45F0(a1, a2, 3);
    return 4;
}
