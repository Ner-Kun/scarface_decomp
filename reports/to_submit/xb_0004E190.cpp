// verify: python portal/verify.py reports/to_submit/xb_0004E190.cpp --va 0x0004E190 --bin xb --match 'SRC_SetNumLayers'
// bin: xb
// va: 0x0004E190
// what: Script command SRC_SetNumLayers: converts argument 1 to a number and hands it to 0x4DF40 of the object in 0x4757A4, made on first use.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void* __cdecl sub_00027590(int size);   // allocate
class Class_0004DDE0
{
public:
    Class_0004DDE0* sub_0004DDE0();
    void sub_0004DF40(int count);
    int m_Field00;
    char* m_Field04;
};
extern "C" Class_0004DDE0* DAT_004757A4;

// The one object, made on first use (0x40 bytes).
inline Class_0004DDE0* GetLayers()
{
    if (!DAT_004757A4) {
        void* memory = sub_00027590(0x40);
        DAT_004757A4 = memory ? ((Class_0004DDE0*)memory)->sub_0004DDE0() : 0;
    }
    return DAT_004757A4;
}

namespace Script {

void __cdecl SRC_SetNumLayers(void* object, int argc, const char** argv)
{
    int count = sub_002FC43E(argv[1]);
    GetLayers()->sub_0004DF40(count);
}

}
