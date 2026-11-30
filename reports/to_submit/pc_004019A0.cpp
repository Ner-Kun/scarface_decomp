// verify: python portal/verify.py reports/to_submit/pc_004019A0.cpp --va 0x004019A0 --bin pc --match 'sub_004019A0'
// bin: pc
// va: 0x004019A0
// what: Returns 1 if the global object pointer DAT_0048A9D8 is non-null and equals this object, otherwise 0.
// how: twin
// unit: byte twin of xb 0x00018E80 (sub_00018E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

extern "C" void* DAT_00825A78;

class Class_004019A0
{
public:
    int sub_004019A0();
};

int Class_004019A0::sub_004019A0()
{
    if (DAT_00825A78 && this == DAT_00825A78)
        return 1;
    return 0;
}
