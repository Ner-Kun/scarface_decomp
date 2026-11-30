// verify: python portal/verify.py reports/to_submit/pc_00586F70.cpp --va 0x00586F70 --bin pc --match 'LaunchTonyTauntFromScript'
// bin: pc
// va: 0x00586F70
// what: Script command LaunchTonyTauntFromScript: with the player object (0x48A9D8) set, calls 0x15D810 of the object 0x15D970 gives with 0, its +0x1B0 and itself.
// how: twin
// unit: same source as xb 0x00177E80 (xb_00177E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Class_00825A78
{
    char m_pad00[0x1B0];
    int m_Field1B0;   // +0x1B0
};
class Class_0056BC00
{
public:
    void sub_0056BC00(int a1, int* a2, Class_00825A78* a3);
};
extern "C" Class_00825A78* DAT_00825A78;
extern "C" Class_0056BC00* __cdecl sub_0056BDC0();

namespace Script {

void __cdecl LaunchTonyTauntFromScript(void* object, int argc, const char** argv)
{
    if (DAT_00825A78) {
        sub_0056BDC0()->sub_0056BC00(0, &DAT_00825A78->m_Field1B0, DAT_00825A78);
    }
}

}
