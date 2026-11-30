// verify: python portal/verify.py reports/to_submit/pc_004F71E0.cpp --va 0x004F71E0 --bin pc
// bin: pc
// va: 0x004F71E0
// what: Calls sub_00192020 with -1 on the object the global 0x48C1DC points to, when there is one.
// how: twin
// unit: same source as xb 0x00232A60 (xb_00232A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005D7DB0
{
public:
    void sub_005D7DB0(int a1);
};

extern "C" Class_005D7DB0* DAT_00829E88;

void __cdecl sub_004F71E0()
{
    if (DAT_00829E88) {
        DAT_00829E88->sub_005D7DB0(-1);
    }
}
