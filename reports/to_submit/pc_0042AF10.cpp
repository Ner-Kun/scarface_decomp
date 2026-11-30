// verify: python portal/verify.py reports/to_submit/pc_0042AF10.cpp --va 0x0042AF10 --bin pc --match 'vfunc_00@GenericTriggerVolumeBroker@@|vfunc_00@GenericTriggerVolumeBroker@'
// bin: pc
// va: 0x0042AF10
// unit: byte twin of xb 0x0001CD70 (GenericTriggerVolumeBroker::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Object
{
    void sub_004BE6D0(int);
    int sub_00673C00();
    int sub_004979A0();
};

class GenericTriggerVolumeBroker
{
public:
    virtual bool vfunc_00(int a1);
};

bool GenericTriggerVolumeBroker::vfunc_00(int a1)
{
    int t2, t4;

    t2 = *(int*)(((Object*)a1)->sub_00673C00() + 20);
    t4 = *(int*)(((Object*)a1)->sub_004979A0() + 20);
    if (t2) {
        if (!t4) goto L_2D;
        ((Object*)t2)->sub_004BE6D0(*(int*)(t4 + 16));
    }
L_2D:
    return 0;
}
