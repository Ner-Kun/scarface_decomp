// verify: python portal/verify.py reports/to_submit/xb_0022FCC0.cpp --va 0x0022FCC0 --bin xb --match 'PM_RegisterDestructData'
// bin: xb
// va: 0x0022FCC0
// what: Script command PM_RegisterDestructData: unless the list at +0x28 of 0x49201C is empty-sized, allocates a word holding argument 1 as a number and appends it.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void* __cdecl sub_000275B0(int size, int a2);   // allocate

inline void* operator new(unsigned int size, void* place)
{
    return place;
}
struct Class_0022FCC0
{
    char m_pad00[0x28];
    int** m_Field28;   // +0x28, next free place
    int** m_Field2C;   // +0x2C, end of the places

    // Appends when there is room.
    void Add(int* const& item)
    {
        if (m_Field28 < m_Field2C) {
            new (m_Field28++) (int*)(item);
        }
    }
};

extern "C" Class_0022FCC0* DAT_0049201C;

namespace Script {

void __cdecl PM_RegisterDestructData(void* object, int argc, const char** argv)
{
    Class_0022FCC0* manager = DAT_0049201C;
    int value = sub_002FC43E(argv[1]);
    if (manager->m_Field28 != manager->m_Field2C) {
        void* memory = sub_000275B0(4, 7);
        int* item = memory ? new (memory) int(value) : 0;
        manager->Add(item);
    }
}

}
