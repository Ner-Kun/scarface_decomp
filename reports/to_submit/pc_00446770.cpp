// verify: python portal/verify.py reports/to_submit/pc_00446770.cpp --va 0x00446770 --bin pc --match 'GameSet_GetObject'
// bin: pc
// va: 0x00446770
// what: Script command GameSet_GetObject: returns +0x10 of the member at the index in argument 1 (0 up to the count at +0x38), or 0.
// unit: same class as its Xbox twin xb 0x0002D660; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
struct Class_0002D660_Item
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

struct Class_00446770
{
    char m_pad00[0x30];
    Class_0002D660_Item** m_Field30;   // +0x30
    char m_pad34[0x04];
    short m_Field38;              // +0x38
};

namespace Script {

int __cdecl GameSet_GetObject(Class_00446770* object, int argc, const char** argv)
{
    int result = 0;
    int index = atoi(argv[2]);
    if (index >= 0 && index < object->m_Field38) {
        result = object->m_Field30[(short)index]->m_Field10;
    }
    return result;
}

}
