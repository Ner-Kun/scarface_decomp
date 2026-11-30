// verify: python portal/verify.py reports/to_submit/pc_004957D0.cpp --va 0x004957D0 --bin pc --match 'sub_004957D0'
// bin: pc
// va: 0x004957D0
// what: Calls virtual slot 0 on this object and passes its return value along with the argument to sub_00073500.
// how: twin
// unit: byte twin of xb 0x00073550 (sub_00073550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00495780(int value, int arg);

class Class_004957D0
{
public:
    virtual int vfunc_00();
    int sub_004957D0(int arg);
};

int Class_004957D0::sub_004957D0(int arg)
{
    return sub_00495780(vfunc_00(), arg);
}
