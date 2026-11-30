// verify: python portal/verify.py reports/to_submit/xb_001D3410.cpp --va 0x001D3410 --bin xb --match 'TODObject_SetTime'
// bin: xb
// va: 0x001D3410
// what: Script command TODObject_SetTime: with an object, hands its three arguments as numbers to its 0x1D3900.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001D3900
{
public:
    void sub_001D3900(int a1, int a2, int a3);
};

namespace Script {

void __cdecl TODObject_SetTime(Class_001D3900* object, int argc, const char** argv)
{
    if (object) {
        object->sub_001D3900(sub_002FC43E(argv[2]), sub_002FC43E(argv[3]), sub_002FC43E(argv[4]));
    }
}

}
