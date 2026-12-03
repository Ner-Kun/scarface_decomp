// verify: python portal/verify.py reports/to_submit/pc_006E05D0.cpp --va 0x006E05D0 --bin pc
// bin: pc
// va: 0x006E05D0
// what: Creates a string object: remembers the allocator, takes 0x18 bytes from it, builds the object there (0x006DFFC0) and hands it back, or null.
// unit: the 2003 unit radcore/src/radstring/string.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __cdecl radStringCreate(IRadString **, int)`.

extern "C" int DAT_007F5A70;
void* __cdecl sub_006DC390(int allocator, unsigned int size);

namespace core {
class IString;
}

class Class_006DFFC0
{
public:
    core::IString* sub_006DFFC0();
};

void radStringCreate(core::IString** string, int allocator)
{
    DAT_007F5A70 = allocator;
    void* memory = sub_006DC390(allocator, 0x18);
    *string = memory ? ((Class_006DFFC0*)memory)->sub_006DFFC0() : 0;
}
