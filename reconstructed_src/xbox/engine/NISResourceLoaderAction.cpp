// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/NISResourceLoaderAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISResourceLoaderAction::vfunc_12 (0x0017ED50, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Cutscene resource loader action: returns true when its resource is loaded and both its flags are not set together.
// ============================================================================
// bin: xb
// va: 0x0017ED50
// what: Cutscene resource loader action: returns true when its resource is loaded and both its flags are not set together.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0017ED50(char* self, int edx_unused, int a4)
{
    int t1001;
    unsigned char t2;
    bool t1002;
    bool t1003;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    if (!(t1001 == (int)0 || (t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1001) + 22) & (unsigned char)127), t2 != (unsigned char)0)) || (*(unsigned char*)&(t1001) = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + 16)), !((unsigned char)(t1001) == (unsigned char)0 || (*(unsigned char*)&(t1001) = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + 17)), (unsigned char)(t1001) == (unsigned char)0)))) {
        t1002 = false;
        return (bool)(t1002);
    }
    t1003 = true;
    return (bool)(t1003);
}

// ============================================================================
// [VERIFIED] NISResourceLoaderAction::vfunc_03 (0x00181370, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: sets the vtable, releases the object at +0x08, clears +0x0C, runs the base destructor (0x217F0) and frees on request.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00181370.cpp --va 0x00181370 --bin xb --match 'vfunc_03@NISResourceLoaderAction@'
// bin: xb
// va: 0x00181370
// what: Deleting destructor: sets the vtable, releases the object at +0x08, clears +0x0C, runs the base destructor (0x217F0) and frees on request.
// unit: twin of 0x00013AE0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003B6534[];   // this class's vtable
extern "C" void __cdecl sub_00027600(void* p);   // frees memory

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
    void sub_000217F0();         // the base class destructor
    char m_pad04[0x4];
    Object* m_Field08;   // +0x08
    int m_Field0C;   // +0x0C
};

NISResourceLoaderAction* NISResourceLoaderAction::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003B6534;
    Release(m_Field08);
    m_Field0C = 0;
    sub_000217F0();
    if (flags & 1) {
        sub_00027600(this);
    }
    return this;
}

