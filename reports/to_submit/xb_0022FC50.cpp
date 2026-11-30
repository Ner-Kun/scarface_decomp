// verify: python portal/verify.py reports/to_submit/xb_0022FC50.cpp --va 0x0022FC50 --bin xb --match 'PM_RegisterLoadingData'
// bin: xb
// va: 0x0022FC50
// what: Script command PM_RegisterLoadingData: unless the list at +0x18 of 0x49201C is empty-sized, allocates a pair of arguments 1 and 2 as numbers and appends it.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void* __cdecl sub_000275B0(int size, int a2);   // allocate

inline void* operator new(unsigned int size, void* place)
{
    return place;
}
struct Class_0022FC50_Pair
{
    Class_0022FC50_Pair(int first, int second) : m_Field00(first), m_Field04(second) {}
    int m_Field00;
    int m_Field04;
};

struct Class_0022FC50
{
    char m_pad00[0x18];
    Class_0022FC50_Pair** m_Field18;   // +0x18, next free place
    Class_0022FC50_Pair** m_Field1C;   // +0x1C, end of the places

    // Appends when there is room.
    void Add(Class_0022FC50_Pair* const& item)
    {
        if (m_Field18 < m_Field1C) {
            new (m_Field18++) (Class_0022FC50_Pair*)(item);
        }
    }
};

extern "C" Class_0022FC50* DAT_0049201C;

namespace Script {

void __cdecl PM_RegisterLoadingData(void* object, int argc, const char** argv)
{
    Class_0022FC50* manager = DAT_0049201C;
    int second = sub_002FC43E(argv[2]);
    int first = sub_002FC43E(argv[1]);
    if (manager->m_Field18 != manager->m_Field1C) {
        void* memory = sub_000275B0(8, 7);
        Class_0022FC50_Pair* item = memory ? new (memory) Class_0022FC50_Pair(first, second) : 0;
        manager->Add(item);
    }
}

}
