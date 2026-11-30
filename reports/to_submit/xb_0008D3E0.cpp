// verify: python portal/verify.py reports/to_submit/xb_0008D3E0.cpp --va 0x0008D3E0 --bin xb --match 'SPM_TargetVolumeClear'
// bin: xb
// va: 0x0008D3E0
// what: Script command SPM_TargetVolumeClear: calls 0x8AC20 of the object in 0x4713C4, made on first use (0x25D0 bytes, set up by 0x8C860 with 10).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void* __cdecl sub_00027590(int size);   // allocate
class Class_0008C860
{
public:
    Class_0008C860* sub_0008C860(int count);
    void sub_0008AC20();
};
extern "C" Class_0008C860* DAT_004713C4;

// The one object, made on first use.
inline Class_0008C860* GetManager()
{
    if (!DAT_004713C4) {
        void* memory = sub_00027590(0x25D0);
        DAT_004713C4 = memory ? ((Class_0008C860*)memory)->sub_0008C860(10) : 0;
    }
    return DAT_004713C4;
}

namespace Script {

void __cdecl SPM_TargetVolumeClear(void* object, int argc, const char** argv)
{
    GetManager()->sub_0008AC20();
}

}
