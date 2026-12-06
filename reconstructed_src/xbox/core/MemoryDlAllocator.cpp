// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/MemoryDlAllocator.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 11 functions matched (63.64%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_10 (0x0028E9E0, 89 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as core::MemoryDlAllocator::vfunc_10 (Proto 0x0024B160), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0028E9E0
// what: Fills up to four optional outputs with the memory allocator's size figures and block count; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004BC2D8;

extern "C" bool __fastcall sub_0028E9E0(char* value, int unused, int obj, int obj2, int obj3, int obj4)
{
    int value3;
    int value2 = DAT_004BC2D8;
    if (obj != 0) {
        value3 = *(int*)((char*)(int)value + 0x18) - *(int*)((char*)(int)value + 0x2c);
        *(int*)obj = value3;
        if ((unsigned int)*(int*)((char*)(int)value + 0x28) > 0) {
            *(int*)obj = value3 - value2 + 8;
        }
    }
    if (obj2 != 0) {
        *(int*)obj2 = 0;
    }
    if (obj3 != 0) {
        *(int*)obj3 = *(int*)((char*)(int)value + 0x28);
    }
    if (obj4 != 0) {
        *(int*)obj4 = *(int*)((char*)(int)value + 0x30) + value2 + -8;
    }
    return (bool)true;
}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_03 (0x0028EA40, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: core::MemoryDlAllocator's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_03 (0x00248820), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryDlAllocator::vfunc_03 (0x0028EA40, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0045894C;
extern "C" void __cdecl sub_002444F0(int, int);
extern "C" void __cdecl sub_0028EA70(void);

namespace core {

class MemoryDlAllocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual MemoryDlAllocator* vfunc_03(int a1);
};

MemoryDlAllocator* MemoryDlAllocator::vfunc_03(int a1)
{
    sub_0028EA70();
    if (a1 & 1) {
        sub_002444F0(DAT_0045894C, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_00 (0x0028EAA0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_00 (0x00248810), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryDlAllocator::vfunc_00 (0x0028EAA0, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x0028EA40. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

namespace core {
class ControllerSystemXBox_Base0 { public: virtual void sub_0028EA40(); };
class ControllerSystemXBox_Base1 { public: virtual void sub_0028EA40(); };

class MemoryDlAllocator : public ControllerSystemXBox_Base0, public ControllerSystemXBox_Base1
{
public:
    MemoryDlAllocator();
    virtual void sub_0028EA40();          // the real function; the thunk jumps here
};

MemoryDlAllocator::MemoryDlAllocator() {}                  // building one is what makes the compiler write its tables and the thunk
}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_00 (0x0028FCF0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: core::MemoryDlAllocator: Adds one to the counter at offset 0x3C (e.g. a reference count).
// ============================================================================
// Same machine code as core::MemoryDlAllocator::vfunc_00 (Proto 0x0024B0B0), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryDlAllocator::vfunc_00 (Proto 0x0028FCF0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryDlAllocator
{
public:
    virtual void vfunc_00();
    char m_pad04[0x38];
    int m_Field3C; // +0x3C
};

void MemoryDlAllocator::vfunc_00()
{
    m_Field3C += 1;
}

}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_02 (0x0028FD00, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryDlAllocator::vfunc_02 (PC 0x006E1CF0), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryDlAllocator::vfunc_02 (PC 0x0028FD00, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryDlAllocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    char m_pad04[0x38];
    int m_Field3C; // +0x3C
};

int MemoryDlAllocator::vfunc_02()
{
    return m_Field3C;
}

}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_06 (0x0028FD10, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as core::MemoryDlAllocator::vfunc_06 (Proto 0x0024C610), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0028FD10
// what: Returns true when the given address lies inside the memory allocator's range or is null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0028FD10(char* value, int unused, int value2)
{
    if (!((unsigned int)value2 < (unsigned int)*(int*)((char*)(int)value + 0x10) || (unsigned int)value2 >= (unsigned int)*(int*)((char*)(int)value + 0x14)) || value2 == 0) {
        return (bool)true;
    }
    return (bool)false;
}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_01 (0x0028FDE0, 78 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as core::MemoryDlAllocator::vfunc_01 (Proto 0x0024C6E0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0028FDE0
// what: Drops one reference to the memory allocator; on the last one it shuts the allocator down and frees its own memory block if it owns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual int Unk_03(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual int Unk_03(int);
};

extern "C" int __cdecl sub_002444F0(...);
extern "C" int __cdecl sub_00250E80(...);

extern "C" int __fastcall sub_0028FDE0(char* value, int unused)
{
    unsigned char flag;
    unsigned char flag2;
    int value3;
    int value4;
    int result;
    int value2 = *(int*)((char*)(int)value + 0x3c);
    if (value2 == 1) {
        flag = *(unsigned char*)((char*)(int)value + 0x39);
        flag2 = *(unsigned char*)((char*)(int)value + 0x38);
        value3 = *(int*)((char*)(int)value + 0x10);
        value4 = *(int*)((char*)(int)value + 0x40);
        if (flag == 0) {
            result = ((VObject*)(int)value)->Unk_03(1);
        } else {
            result = ((VObject2*)(int)value)->Unk_03(0);
        }
        if (flag2 == 1) {
            result = (int)sub_002444F0((unsigned int)value4, (unsigned int)(value3 - (int)sub_00250E80((unsigned int)72, (unsigned int)4)));
        }
        return result;
    }
    int result2 = value2 - 1;
    *(int*)((char*)(int)value + 0x3c) = result2;
    return result2;
}

