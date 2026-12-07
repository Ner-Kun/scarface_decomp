// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/NISResourceLoaderAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISResourceLoaderAction::vfunc_11 (0x0015E270, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns true when the cutscene resource loader's linked resource has finished loading.
// ============================================================================
// bin: proto
// va: 0x0015E270
// what: Returns true when the cutscene resource loader's linked resource has finished loading.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0015E270(char* value, int unused, int unused2)
{
    int ptr = *(int*)((char*)(int)value + 0xc);
    unsigned char flag = *(unsigned char*)((char*)ptr + 0x14);
    bool result = flag != 0;
    return result;
}

// ============================================================================
// [VERIFIED] NISResourceLoaderAction::vfunc_03 (0x0015FB50, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as NISResourceLoaderAction::vfunc_03 (0x00181370), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_0015FB50.cpp --va 0x0015FB50 --bin xb --match 'vfunc_03@NISResourceLoaderAction@'
// bin: xb
// va: 0x0015FB50
// what: Deleting destructor: sets the vtable, releases the object at +0x08, clears +0x0C, runs the base destructor (0x217F0) and frees on request.
// unit: twin of 0x00013AE0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003940DC[];   // this class's vtable
extern "C" void __cdecl sub_00025160(void* p);   // frees memory

class Object
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

class NISResourceLoaderAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISResourceLoaderAction* vfunc_03(int flags);
    void sub_0001F600();         // the base class destructor
    char m_pad04[0x4];
    Object* m_Field08;   // +0x08
    int m_Field0C;   // +0x0C
};

NISResourceLoaderAction* NISResourceLoaderAction::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003940DC;
    Release(m_Field08);
    m_Field0C = 0;
    sub_0001F600();
    if (flags & 1) {
        sub_00025160(this);
    }
    return this;
}

