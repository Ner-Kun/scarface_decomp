// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, core/SimpleFrameController.cpp (10 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 10 of 14 functions matched (71.43%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_27 (0x000D52E0, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_27 (0x00061970), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SimpleFrameController::vfunc_27 (0x000D52E0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class SimpleFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual int vfunc_27();
    char m_pad04[0x2C];
    int m_Field30; // +0x30
};

int SimpleFrameController::vfunc_27()
{
    return m_Field30;
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_12 (0x00225180, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the number at +0x10 of the object pointed to at +0x30, or the constant at 0x0039F068 when there is none.
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_12 (0x00273400), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00225180
// what: Returns the number at +0x10 of the object pointed to at +0x30, or the constant at 0x0037E6C0 when there is none.
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by example)
extern "C" const float DAT_0037E6C0;

struct Obj_00225180
{
    char m_pad00[0x10];
    float m_Field10; // +0x10
};

class Class_00225180
{
public:
    float sub_00225180();
    char m_pad00[0x30];
    Obj_00225180* m_Field30; // +0x30
};

float Class_00225180::sub_00225180()
{
    if (m_Field30)
        return m_Field30->m_Field10;
    return DAT_0037E6C0;
}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_13 (0x002251A0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the number at +0xC of the object pointed to at +0x30, or the constant at 0x0039D584 when there is none.
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_13 (0x00273420), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x002251A0
// what: Returns the number at +0xC of the object pointed to at +0x30, or the constant at 0x0037CD94 when there is none.
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by example)
extern "C" const float DAT_0037CD94;

struct Obj_002251A0
{
    char m_pad00[0xC];
    float m_FieldC; // +0xC
};

class Class_002251A0
{
public:
    float sub_002251A0();
    char m_pad00[0x30];
    Obj_002251A0* m_Field30; // +0x30
};

float Class_002251A0::sub_002251A0()
{
    if (m_Field30)
        return m_Field30->m_FieldC;
    return DAT_0037CD94;
}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_17 (0x002251C0, 21 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::SimpleFrameController::vfunc_17 (Proto 0x002251C0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class SimpleFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual int vfunc_17(int a1, int a2);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int SimpleFrameController::vfunc_17(int a1, int a2)
{
    int t1;

    *(int*)a1 = m_Field20;
    t1 = m_Field24;
    *(int*)a2 = m_Field24;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_18 (0x002251E0, 87 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the frame controller's play mode and, when it changes, refreshes its frame and whether it is playing.
// ============================================================================
// bin: proto
// va: 0x002251E0
// what: Sets the frame controller's play mode and, when it changes, refreshes its frame and whether it is playing.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual double Unk_16();
};

extern "C" unsigned char DAT_003AFAD0[];

extern "C" int __fastcall sub_002251E0(char* value, int unused, int value2)
{
    int result;
    int ptr;
    int ptr2;
    double f;
    int value3;
    int result2;
    result = value2;
    ptr = (int)value;
    if (result != *(int*)((char*)ptr + 0x14)) {
        *(int*)((char*)ptr + 0x14) = result;
        ptr2 = ptr;
        f = ((VObject*)ptr2)->Unk_16();
        *(float*)((char*)ptr + 0x1c) = (float)f;
        value3 = *(int*)((char*)ptr + 0x14);
        if (value3 == 0) {
            if (!(f != *(float*)DAT_003AFAD0)) {
                *(int*)((char*)ptr + 0x18) = value3;
            }
        }
        if (value3 != 3) {
            if (value3 != 5) {
                result2 = 1;
                *(unsigned char*)((char*)ptr + 0x2c) = (unsigned char)result2;
                return result2;
            }
        }
        result = 0;
        *(unsigned char*)((char*)ptr + 0x2c) = (unsigned char)result;
    }
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_20 (0x00225240, 87 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the frame controller's second mode value and, when it changes, refreshes its frame and whether it is playing.
// ============================================================================
// bin: proto
// va: 0x00225240
// what: Sets the frame controller's second mode value and, when it changes, refreshes its frame and whether it is playing.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual double Unk_16();
};

extern "C" unsigned char DAT_003AFAD0[];

extern "C" int __fastcall sub_00225240(char* value, int unused, int value2)
{
    int result;
    int ptr;
    int ptr2;
    double f;
    int value3;
    int result2;
    result = value2;
    ptr = (int)value;
    if (*(int*)((char*)ptr + 0x18) != result) {
        *(int*)((char*)ptr + 0x18) = result;
        ptr2 = ptr;
        f = ((VObject*)ptr2)->Unk_16();
        *(float*)((char*)ptr + 0x1c) = (float)f;
        value3 = *(int*)((char*)ptr + 0x14);
        if (value3 == 0) {
            if (!(f != *(float*)DAT_003AFAD0)) {
                *(int*)((char*)ptr + 0x18) = value3;
            }
        }
        if (value3 != 3) {
            if (value3 != 5) {
                result2 = 1;
                *(unsigned char*)((char*)ptr + 0x2c) = (unsigned char)result2;
                return result2;
            }
        }
        result = 0;
        *(unsigned char*)((char*)ptr + 0x2c) = (unsigned char)result;
    }
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_21 (0x002252A0, 31 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::SimpleFrameController::vfunc_21 (Proto 0x002252A0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class SimpleFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual int vfunc_21();
};

int SimpleFrameController::vfunc_21()
{
    int r_ecx, t1;

    r_ecx = (int)this;
    if (!*(int*)(r_ecx + 20)) {
        t1 = *(int*)(r_ecx + 48);
        if (!*(int*)(r_ecx + 48)) goto L_1B;
        r_ecx = 0;
        r_ecx = !*(bool*)(t1 + 20);
        return r_ecx;
    }
L_1B:
    return *(int*)(r_ecx + 24);
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_24 (0x002252C0, 25 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::SimpleFrameController::vfunc_24 (Proto 0x002252C0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_003AFAD4;

namespace pure3d {

class SimpleFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual int vfunc_24();
    char m_pad04[0x18];
    float m_Field1C; // +0x1C
};

int SimpleFrameController::vfunc_24()
{
    if (m_Field1C <= DAT_003AFAD4) {
        return 1;
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_25 (0x00225A80, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_25 (PC 0x0066A960), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00225A80.cpp --va 0x00225A80 --bin pc --match 'vfunc_25@SimpleFrameController'
// bin: pc
// va: 0x00225A80
// what: Resets a simple frame controller: no mode, its range from 0 to its animation's last frame (at least 0), the frame at the largest float, looping, rate 1.
// how: twin
// unit: byte twin of xb 0x00273D80 (xb_00273D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600
extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_04();
    virtual LoadObject* vfunc_05();            // +0x14: a copy
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
    FrameController() : m_Field0C(false), m_Field0D(true) {}   // also out of line at 0x2731A0
    virtual ~FrameController();   // 0x2731F0
    virtual void vfunc_07();
    virtual void vfunc_08(float delta, bool a);   // +0x20
    virtual void vfunc_09();                      // +0x24: advances
    virtual void vfunc_10(); virtual void vfunc_11();
    virtual float vfunc_12();                     // +0x30: its length
    virtual void vfunc_13();
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class Animation
{
public:
    char m_pad00[0x0C];
    float m_NumFrames;           // +0x0C
};

class AnimationFrameController : public FrameController
{
public:
    AnimationFrameController() : m_Field10(1.0f) {}
    float m_Field10;      // +0x10
};

class SimpleFrameController : public AnimationFrameController
{
public:
    SimpleFrameController();
    virtual void vfunc_25();
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_25()
{
    m_Mode = 0;
    m_Field18 = 0;
    m_Start = 0;
    float end = m_Animation ? m_Animation->m_NumFrames - 1.0f : 0.0f;
    m_End = end < 0.0f ? 0.0f : end;
    m_Field28 = 0;
    m_Frame = 3.402823466e+38f;
    m_Field2C = true;
    m_Field10 = 1.0f;
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_03 (0x00226390, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_03 (PC 0x0066B430), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x00226390
// what: Destroys a frame controller: lets go of the object it holds, runs the base cleanup, and frees its memory when asked.
// tool: Claude Opus 5.5

// pure3d::SimpleFrameController::vfunc_03 (PC 0x00226390, 63 bytes)
// Scalar deleting destructor: releases the ref-counted object at +0x30, puts back the base
// class's vtable, runs the base destructor, and frees the memory when bit 0 of the flags is set.

// Interface of the object held at +0x30: slot 1 drops a reference (as in
// VertexAnimController::vfunc_03).
struct RefCounted
{
    virtual void AddRef();
    virtual void Release();
};

// Releases a ref-counted pointer and clears it.
template <class T>
inline void ReleaseAndClear(T*& ptr)
{
    if (ptr) {
        ptr->Release();
        ptr = 0;
    }
}

// Vtable of SimpleFrameController, then of its base class. Names kept (address-checked).
extern "C" char DAT_003AFBC4[];
extern "C" char DAT_003AFADC[];

// Frees the object's memory; called only when the delete flag is set. Name kept (address-checked).
extern "C" void __cdecl sub_001FCF60(int);

namespace pure3d {

class SimpleFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SimpleFrameController* vfunc_03(int flags);

    // Base-class teardown. Name kept (address-checked).
    void sub_001F7E30();

    char m_pad04[0x2C];
    RefCounted* m_OwnedRef; // +0x30: Release()d and cleared when the controller is destroyed
};

SimpleFrameController* SimpleFrameController::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003AFBC4;   // this class's vtable
    ReleaseAndClear(m_OwnedRef);
    *(int*)this = (int)DAT_003AFADC;   // the base class's vtable, for its destructor
    sub_001F7E30();
    if (flags & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

