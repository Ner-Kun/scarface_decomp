// verify: python portal/verify.py reports/to_submit/pc_0042B030.cpp --va 0x0042B030 --bin pc --match 'vfunc_00@WheelExplosionCollisionBroker@@|vfunc_00@WheelExplosionCollisionBroker@'
// bin: pc
// va: 0x0042B030
// unit: byte twin of xb 0x0001CDB0 (WheelExplosionCollisionBroker::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WheelExplosionCollisionBroker::vfunc_00 (Proto 0x0001C250), which was matched first;
// its addresses and names were swapped for this function's.

// WheelExplosionCollisionBroker::vfunc_00 (Proto 0x0001CDB0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004979A0();
    int sub_00673C00();
    void sub_004E3450(int);
};

class WheelExplosionCollisionBroker
{
public:
    virtual bool vfunc_00(int a1);
};

bool WheelExplosionCollisionBroker::vfunc_00(int a1)
{
    int t1, t2, t3, t4;

    t1 = ((Object*)a1)->sub_00673C00();
    t2 = *(int*)(t1 + 20);
    if (*(int*)(t1 + 20)) {
        t3 = ((Object*)a1)->sub_004979A0();
        t4 = *(int*)(t3 + 20);
        if (!*(int*)(t3 + 20)) goto L_2A;
        ((Object*)t2)->sub_004E3450(t4);
    }
L_2A:
    return false;
}
