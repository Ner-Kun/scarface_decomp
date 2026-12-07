// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, core/BlendFrameController.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 18 functions matched (50.00%). NOT COMPLETE YET.
// The 9 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_27 (0x002252F0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_27 (0x00273560), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_002252F0.cpp --va 0x002252F0 --bin xb --match 'vfunc_27@BlendFrameController'
// bin: xb
// va: 0x002252F0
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
    struct Struct_002252F0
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
    Struct_002252F0 m_Layers[3]; // +0x20 (three: the destructor 0x274170 runs three member destructors)
};

Animation* BlendFrameController::vfunc_27()
{
    if (m_Count > 0)
        return m_Layers[m_Count - 1].m_Animation;
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_12 (0x00225460, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_12 (0x002736E0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00225460.cpp --va 0x00225460 --bin xb --match 'vfunc_12@BlendFrameController'
// bin: xb
// va: 0x00225460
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
// [VERIFIED] pure3d::BlendFrameController::vfunc_13 (0x00225480, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_13 (0x00273700), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00225480.cpp --va 0x00225480 --bin xb --match 'vfunc_13@BlendFrameController'
// bin: xb
// va: 0x00225480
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
// [VERIFIED] pure3d::BlendFrameController::vfunc_15 (0x002254A0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_15 (0x00273720), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x002254A0
// what: Returns the float at the start of the last active blend entry when the entry count at +0x1C is positive, or the default float at DAT_0037CD94.
// tool: Gemini 4 Neon

extern "C" const float DAT_0037CD94;

namespace pure3d {

struct BlendEntry_002254A0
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
    BlendEntry_002254A0 m_Entries[4]; // +0x20
};

float BlendFrameController::vfunc_15()
{
    if (m_Count > 0)
        return m_Entries[m_Count - 1].m_Field00;
    return DAT_0037CD94;
}

}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_21 (0x002255E0, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_21 (0x00273870), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_002255E0.cpp --va 0x002255E0 --bin xb --match 'vfunc_21@BlendFrameController'
// bin: xb
// va: 0x002255E0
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
// [VERIFIED] pure3d::BlendFrameController::vfunc_23 (0x00225620, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_23 (0x002738B0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00225620.cpp --va 0x00225620 --bin xb --match 'vfunc_23@BlendFrameController'
// bin: xb
// va: 0x00225620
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
// [VERIFIED] pure3d::BlendFrameController::vfunc_24 (0x00225640, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BlendFrameController::vfunc_24 (PC 0x0066A4B0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00225640.cpp --va 0x00225640 --bin pc --match 'vfunc_24@BlendFrameController'
// bin: pc
// va: 0x00225640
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
// [VERIFIED] pure3d::BlendFrameController::vfunc_09 (0x00225670, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls one of two virtual methods on the blend controller depending on whether its mode is 1.
// ============================================================================
// bin: proto
// va: 0x00225670
// what: Calls one of two virtual methods on the blend controller depending on whether its mode is 1.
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
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
};
struct VObject2 {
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
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
};

extern "C" void __fastcall sub_00225670(char* value, int unused)
{
    if (*(int*)((char*)(int)value + 0x1c) == 1) {
        ((VObject*)(int)value)->Unk_1D();
        return;
    }
    ((VObject2*)(int)value)->Unk_1E();
    return;
}

// ============================================================================
// [VERIFIED] pure3d::BlendFrameController::vfunc_03 (0x002263D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BlendFrameController::vfunc_03 (0x002263D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00225E50(void);
extern "C" void __cdecl sub_001FCF60(int);

namespace pure3d {

class BlendFrameController
{
public:
    virtual BlendFrameController* vfunc_03(int a1);
};

BlendFrameController* BlendFrameController::vfunc_03(int a1)
{
    sub_00225E50();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

