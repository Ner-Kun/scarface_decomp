// verify: python portal/verify.py reports/to_submit/pc_004467B0.cpp --va 0x004467B0 --bin pc --match 'GameSet_GetMemberUsingIndex'
// bin: pc
// va: 0x004467B0
// what: Script command GameSet_GetMemberUsingIndex: returns +0x10 of the member at the index in argument 1 (below the count at +0x38, unsigned), or 0.
// unit: same class as its Xbox twin xb 0x0002D6A0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
struct Class_0002D6A0_Item
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

struct Class_004467B0
{
    char m_pad00[0x30];
    Class_0002D6A0_Item** m_Field30;   // +0x30
    char m_pad34[0x04];
    short m_Field38;              // +0x38
};

namespace Script {

int __cdecl GameSet_GetMemberUsingIndex(Class_004467B0* object, int argc, const char** argv)
{
    int result = 0;
    unsigned int index = atoi(argv[2]);
    if (index < (unsigned int)object->m_Field38) {
        result = object->m_Field30[(short)index]->m_Field10;
    }
    return result;
}

}
