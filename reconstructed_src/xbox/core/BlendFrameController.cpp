// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/BlendFrameController.cpp (17 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 17 of 19 functions matched (89.47%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_27 (0x00273560, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: A blend controller's top layer's animation, or 0 when it has no layers.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273560.cpp --va 0x00273560 --bin xb --match 'vfunc_27@BlendFrameController'
// bin: xb
// va: 0x00273560
// what: A blend controller's top layer's animation, or 0 when it has no layers.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        char m_pad00[0x18];
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        int m_Field24;           // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

Animation* BlendFrameController::vfunc_27()
{
    if (m_Count > 0)
        return m_Layers[m_Count - 1].m_Animation;
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_12 (0x002736E0, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: A blend controller's frame rate: its top layer's animation's, or 30.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002736E0.cpp --va 0x002736E0 --bin xb --match 'vfunc_12@BlendFrameController'
// bin: xb
// va: 0x002736E0
// what: A blend controller's frame rate: its top layer's animation's, or 30.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        char m_pad00[0x18];
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        int m_Field24;           // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

float BlendFrameController::vfunc_12()
{
    if (m_Count > 0)
        return m_Layers[m_Count - 1].m_Animation->m_FrameRate;
    return 30.0f;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_13 (0x00273700, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: A blend controller's length in frames: its top layer's animation's, or 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273700.cpp --va 0x00273700 --bin xb --match 'vfunc_13@BlendFrameController'
// bin: xb
// va: 0x00273700
// what: A blend controller's length in frames: its top layer's animation's, or 0.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        char m_pad00[0x18];
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        int m_Field24;           // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

float BlendFrameController::vfunc_13()
{
    if (m_Count > 0)
        return m_Layers[m_Count - 1].m_Animation->m_NumFrames;
    return 0.0f;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_15 (0x00273720, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the float at the start of the last active blend entry when the entry count at +0x1C is positive, or the default float at DAT_0039D584.
// ============================================================================
// bin: xb
// va: 0x00273720
// what: Returns the float at the start of the last active blend entry when the entry count at +0x1C is positive, or the default float at DAT_0039D584.
// tool: Gemini 4 Neon

extern "C" const float DAT_0039D584;

namespace pure3d {

struct BlendEntry_00273720
{
    float m_Field00;
    char m_pad04[0x28];
};

class BlendFrameController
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
    virtual float vfunc_15();
    char m_pad04[0x18];
    unsigned int m_Count; // +0x1C
    BlendEntry_00273720 m_Entries[4]; // +0x20
};

float BlendFrameController::vfunc_15()
{
    if (m_Count > 0)
        return m_Entries[m_Count - 1].m_Field00;
    return DAT_0039D584;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_17 (0x00273740, 55 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: A blend controller's slot 17: its top layer's +0x04 and end, or zeros when it has no layers.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273740.cpp --va 0x00273740 --bin xb --match 'vfunc_17@BlendFrameController'
// bin: xb
// va: 0x00273740
// what: A blend controller's slot 17: its top layer's +0x04 and end, or zeros when it has no layers.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        void sub_00273DD0();     // resets it
        int m_Field00;           // +0x00
        int m_Field04;           // +0x04
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

void BlendFrameController::vfunc_17(int* a, float* b)
{
    if (m_Count > 0)
    {
        unsigned int i = m_Count - 1;
        *a = m_Layers[i].m_Field04;
        *b = m_Layers[i].m_End;
    }
    else
    {
        *a = 0;
        *b = 0;
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_18 (0x00273780, 118 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a blend controller's mode and, when it changed, its top layer's mode, frame and looping flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273780.cpp --va 0x00273780 --bin xb --match 'vfunc_18@BlendFrameController'
// bin: xb
// va: 0x00273780
// what: Sets a blend controller's mode and, when it changed, its top layer's mode, frame and looping flag.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        void sub_00273DD0();     // resets it
        float m_Field00;         // +0x00: the position
        float m_Field04;         // +0x04: the start
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_14(float position);
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

void BlendFrameController::vfunc_18(int mode)
{
    if (m_Field14 != mode)
    {
        m_Field14 = mode;
        if (m_Count > 0)
        {
            unsigned int i = m_Count - 1;
            m_Layers[i].m_Field20 = mode;
            m_Layers[i].m_Weight = vfunc_22();
            if (m_Layers[i].m_Field20 == 0 && m_Layers[i].m_Weight == 3.402823466e+38f)
                m_Field18 = 0;
            m_Layers[i].m_Field24 = m_Layers[i].m_Field20 != 3 && m_Layers[i].m_Field20 != 5;
        }
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_20 (0x00273800, 99 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a blend controller's field +0x18 and, when it changed, its top layer's copy, frame and looping flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273800.cpp --va 0x00273800 --bin xb --match 'vfunc_20@BlendFrameController'
// bin: xb
// va: 0x00273800
// what: Sets a blend controller's field +0x18 and, when it changed, its top layer's copy, frame and looping flag.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        void sub_00273DD0();     // resets it
        float m_Field00;         // +0x00: the position
        float m_Field04;         // +0x04: the start
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_14(float position);
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

void BlendFrameController::vfunc_20(int a)
{
    if (m_Field18 != a)
    {
        m_Field18 = a;
        if (m_Count > 0)
        {
            unsigned int i = m_Count - 1;
            m_Layers[i].m_Field1C = a;
            if (m_Layers[i].m_Field20 == 0 && m_Layers[i].m_Weight == 3.402823466e+38f)
                m_Field18 = 0;
            m_Layers[i].m_Weight = vfunc_22();
            m_Layers[i].m_Field24 = m_Layers[i].m_Field20 != 3 && m_Layers[i].m_Field20 != 5;
        }
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_21 (0x00273870, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: A blend controller's slot 21: from its top layer (its own value, else whether its animation is not cyclic), or the controller's own value.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273870.cpp --va 0x00273870 --bin xb --match 'vfunc_21@BlendFrameController'
// bin: xb
// va: 0x00273870
// what: A blend controller's slot 21: from its top layer (its own value, else whether its animation is not cyclic), or the controller's own value.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        char m_pad00[0x18];
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        int m_Field24;           // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

int BlendFrameController::vfunc_21()
{
    if (m_Count > 0)
    {
        unsigned int i = m_Count - 1;
        if (m_Layers[i].m_Field20 == 0)
        {
            if (m_Layers[i].m_Animation)
                return !m_Layers[i].m_Animation->m_Cyclic;
        }
        else
            return m_Layers[i].m_Field1C;
    }
    return m_Field18;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_23 (0x002738B0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: A blend controller's top layer's weight, or 0 when it has no layers.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002738B0.cpp --va 0x002738B0 --bin xb --match 'vfunc_23@BlendFrameController'
// bin: xb
// va: 0x002738B0
// what: A blend controller's top layer's weight, or 0 when it has no layers.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        char m_pad00[0x18];
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        int m_Field24;           // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

float BlendFrameController::vfunc_23()
{
    if (m_Count > 0)
        return m_Layers[m_Count - 1].m_Weight;
    return 0.0f;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_24 (0x002738D0, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_24 (PC 0x0066A4B0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_002738D0.cpp --va 0x002738D0 --bin pc --match 'vfunc_24@BlendFrameController'
// bin: pc
// va: 0x002738D0
// what: Says whether a one-layer blend controller's layer has (almost) no weight.
// how: twin
// unit: byte twin of xb 0x002738D0 (xb_002738D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        char m_pad00[0x18];
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        int m_Field24;           // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

bool BlendFrameController::vfunc_24()
{
    if (m_Count == 1)
        return m_Layers[0].m_Weight <= 1e-6f;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_09 (0x00273900, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_09 (PC 0x0066A4E0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00273900.cpp --va 0x00273900 --bin pc --match 'vfunc_09@BlendFrameController'
// bin: pc
// va: 0x00273900
// what: A blend controller's slot 9: slot 30 when it has one layer, else slot 31.
// how: twin
// unit: byte twin of xb 0x00273900 (xb_00273900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        char m_pad00[0x18];
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        int m_Field24;           // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

void BlendFrameController::vfunc_09()
{
    if (m_Count == 1)
        vfunc_30();
    else
        vfunc_31();
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_14 (0x002743B0, 107 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a blend controller's top layer's position, kept inside the layer's range, then its frame and looping flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002743B0.cpp --va 0x002743B0 --bin xb --match 'vfunc_14@BlendFrameController'
// bin: xb
// va: 0x002743B0
// what: Sets a blend controller's top layer's position, kept inside the layer's range, then its frame and looping flag.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        void sub_00273DD0();     // resets it
        float m_Field00;         // +0x00: the position
        float m_Field04;         // +0x04: the start
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_14(float position);
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

void BlendFrameController::vfunc_14(float position)
{
    if (m_Count > 0)
    {
        unsigned int i = m_Count - 1;
        if (!(position >= m_Layers[i].m_Field04) || !(position <= m_Layers[i].m_End))
            position = position > m_Layers[i].m_End ? m_Layers[i].m_End : m_Layers[i].m_Field04;
        m_Layers[i].m_Field00 = position;
        m_Layers[i].m_Weight = vfunc_22();
        m_Layers[i].m_Field24 = m_Layers[i].m_Field20 != 3 && m_Layers[i].m_Field20 != 5;
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_16 (0x00274420, 164 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a blend controller's top layer's range and, when it changed, keeps the layer's position inside it and updates its frame and looping flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00274420.cpp --va 0x00274420 --bin xb --match 'vfunc_16@BlendFrameController'
// bin: xb
// va: 0x00274420
// what: Sets a blend controller's top layer's range and, when it changed, keeps the layer's position inside it and updates its frame and looping flag.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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

// Keeps x inside [lo, hi] (all three read from where they are).
inline float Clamp(const float& x, const float& lo, const float& hi)
{
    return (!(x >= lo) || !(x <= hi)) ? (x > hi ? hi : lo) : x;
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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        void sub_00273DD0();     // resets it
        float m_Field00;         // +0x00: the position
        float m_Field04;         // +0x04: the start
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Weight;          // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_14(float position);
    virtual void vfunc_16(float start, float end);
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

void BlendFrameController::vfunc_16(float start, float end)
{
    if (m_Count > 0)
    {
        unsigned int i = m_Count - 1;
        if (start != m_Layers[i].m_Field04 || end != m_Layers[i].m_End)
        {
            m_Layers[i].m_Field04 = start;
            m_Layers[i].m_End = end;
            m_Layers[i].m_Field00 = Clamp(m_Layers[i].m_Field00, m_Layers[i].m_Field04, m_Layers[i].m_End);
            m_Layers[i].m_Weight = vfunc_22();
            m_Layers[i].m_Field24 = m_Layers[i].m_Field20 != 3 && m_Layers[i].m_Field20 != 5;
        }
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_25 (0x002744D0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Resets a blend controller: slot 32 when it has several layers, the one layer when it has one; then no mode and rate 1.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002744D0.cpp --va 0x002744D0 --bin xb --match 'vfunc_25@BlendFrameController'
// bin: xb
// va: 0x002744D0
// what: Resets a blend controller: slot 32 when it has several layers, the one layer when it has one; then no mode and rate 1.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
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
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        void sub_00273DD0();     // resets it
        int m_Field00;           // +0x00
        int m_Field04;           // +0x04
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Frame;           // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

void BlendFrameController::vfunc_25()
{
    while (m_Count > 1)
        vfunc_32();
    if (m_Count == 1)
        m_Layers[0].sub_00273DD0();
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field10 = 1.0f;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_32 (0x00274640, 262 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Drops the first blend layer: moves each later layer down one place, then clears and resets the freed last one.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00274640.cpp --va 0x00274640 --bin xb --match 'vfunc_32@BlendFrameController'
// bin: xb
// va: 0x00274640
// what: Drops the first blend layer: moves each later layer down one place, then clears and resets the freed last one.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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

// Keeps a new reference in a slot and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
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
    virtual ~FrameController() {}   // also out of line at 0x2731F0
    virtual void vfunc_07();
    virtual void vfunc_08(float delta, bool a);   // +0x20
    virtual void vfunc_09();                      // +0x24: advances
    virtual void vfunc_10(); virtual void vfunc_11();
    virtual float vfunc_12();                     // +0x30: its length
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class Animation : public Entity
{
public:
    float m_NumFrames;           // +0x0C
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        ~Struct_00273560()
        {
            if (m_Animation)
            {
                m_Animation->vfunc_01();
                m_Animation = 0;
            }
        }
        Struct_00273560& operator=(const Struct_00273560& other)
        {
            Assign(m_Animation, other.m_Animation);
            m_Field00 = other.m_Field00;
            m_Field04 = other.m_Field04;
            m_End = other.m_End;
            m_Field0C = other.m_Field0C;
            m_Start = other.m_Start;
            m_Rate = other.m_Rate;
            m_Frame = other.m_Frame;
            m_Field1C = other.m_Field1C;
            m_Field20 = other.m_Field20;
            m_Field24 = other.m_Field24;
            return *this;
        }
        // Resets it (also out of line at 0x273DD0).
        void sub_00273DD0()
        {
            m_Field00 = 0;
            m_Field04 = 0;
            float end = m_Animation ? m_Animation->m_NumFrames - 1.0f : 0.0f;
            m_End = end < 0.0f ? 0.0f : end;
            m_Field0C = 0;
            m_Start = 0;
            m_Rate = 1.0f;
            m_Frame = 3.402823466e+38f;
            m_Field1C = 0;
            m_Field20 = 0;
            m_Field24 = true;
        }
        int m_Field00;           // +0x00
        int m_Field04;           // +0x04
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Frame;           // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual ~BlendFrameController();
    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    void sub_00274510();
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
void BlendFrameController::vfunc_32()
{
    for (unsigned int i = 1; i < m_Count; i++)
        m_Layers[i - 1] = m_Layers[i];
    if (m_Count > 0)
    {
        m_Count--;
        Assign(m_Layers[m_Count].m_Animation, (Animation*)0);
        m_Layers[m_Count].sub_00273DD0();
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_03 (0x00274870, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::BlendFrameController's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class BlendFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BlendFrameController* vfunc_03(unsigned int flags);
    void sub_00274170();
};

#pragma optimize("y", off)
BlendFrameController* BlendFrameController::vfunc_03(unsigned int flags)
{
    sub_00274170();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_29 (0x002748A0, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls 0x274510 again and again while a layer in use plays an animation whose mode byte is neither 0 nor 1.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002748A0.cpp --va 0x002748A0 --bin xb --match 'vfunc_29@BlendFrameController'
// bin: xb
// va: 0x002748A0
// what: Calls 0x274510 again and again while a layer in use plays an animation whose mode byte is neither 0 nor 1.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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
    virtual ~FrameController() {}   // also out of line at 0x2731F0
    virtual void vfunc_07();
    virtual void vfunc_08(float delta, bool a);   // +0x20
    virtual void vfunc_09();                      // +0x24: advances
    virtual void vfunc_10(); virtual void vfunc_11();
    virtual float vfunc_12();                     // +0x30: its length
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class Animation : public Entity
{
public:
    float m_NumFrames;           // +0x0C
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        ~Struct_00273560()
        {
            if (m_Animation)
            {
                m_Animation->vfunc_01();
                m_Animation = 0;
            }
        }
        void sub_00273DD0();     // resets it
        int m_Field00;           // +0x00
        int m_Field04;           // +0x04
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Frame;           // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual ~BlendFrameController();
    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    void sub_00274510();
    bool HasBlendingLayer();
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20
};

// True when a layer in use plays an animation whose mode byte is neither 0 nor 1 (inline at its caller).
inline bool BlendFrameController::HasBlendingLayer()
{
    for (unsigned int i = 0; i < m_Count; i++)
    {
        Animation* animation = m_Layers[i].m_Animation;
        if (animation && animation->m_Field30 != 1 && animation->m_Field30 != 0)
            return true;
    }
    return false;
}

void BlendFrameController::vfunc_29()
{
    while (HasBlendingLayer())
        sub_00274510();
}

}

