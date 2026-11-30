// verify: python portal/verify.py reports/to_submit/xb_001D29B0.cpp --va 0x001D29B0 --bin xb --match 'InstanceObject_GetStatePropByIndex'
// bin: xb
// va: 0x001D29B0
// what: Script command InstanceObject_GetStatePropByIndex: word +0x2C not negative: returns +0x10 of what 0x8DFC0 of 0x4713C4 gives for it and argument 1.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void* __cdecl sub_00027590(int size);   // allocate
struct Class_001D29B0_Prop
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

class Class_0008C860
{
public:
    Class_0008C860* sub_0008C860(int count);
    Class_001D29B0_Prop* sub_0008DFC0(int id, int index, int a3, int a4, int a5);
};
extern "C" Class_0008C860* DAT_004713C4;
extern "C" int DAT_003A406C;

// The one object, made on first use.
inline Class_0008C860* GetManager()
{
    if (!DAT_004713C4) {
        void* memory = sub_00027590(0x25D0);
        DAT_004713C4 = memory ? ((Class_0008C860*)memory)->sub_0008C860(DAT_003A406C) : 0;
    }
    return DAT_004713C4;
}

struct Class_001D29B0
{
    char m_pad00[0x2C];
    short m_Field2C;   // +0x2C
};

namespace Script {

int __cdecl InstanceObject_GetStatePropByIndex(Class_001D29B0* object, int argc, const char** argv)
{
    int index = sub_002FC43E(argv[2]);
    short id = object->m_Field2C;
    if (id >= 0) {
        Class_001D29B0_Prop* prop = GetManager()->sub_0008DFC0(id, index, 0, 0x82, 0);
        if (prop) {
            return prop->m_Field10;
        }
    }
    return 0;
}

}
