// verify: python portal/verify.py reports/to_submit/xb_00177E80.cpp --va 0x00177E80 --bin xb --match 'LaunchTonyTauntFromScript'
// bin: xb
// va: 0x00177E80
// what: Script command LaunchTonyTauntFromScript: with the player object (0x48A9D8) set, calls 0x15D810 of the object 0x15D970 gives with 0, its +0x1B0 and itself.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

struct Class_0048A9D8
{
    char m_pad00[0x1B0];
    int m_Field1B0;   // +0x1B0
};
class Class_0015D810
{
public:
    void sub_0015D810(int a1, int* a2, Class_0048A9D8* a3);
};
extern "C" Class_0048A9D8* DAT_0048A9D8;
extern "C" Class_0015D810* __cdecl sub_0015D970();

namespace Script {

void __cdecl LaunchTonyTauntFromScript(void* object, int argc, const char** argv)
{
    if (DAT_0048A9D8) {
        sub_0015D970()->sub_0015D810(0, &DAT_0048A9D8->m_Field1B0, DAT_0048A9D8);
    }
}

}
