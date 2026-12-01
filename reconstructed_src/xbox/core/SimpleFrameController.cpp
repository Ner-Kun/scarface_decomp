// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/SimpleFrameController.cpp (14 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 14 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_27 (0x00061970, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::SimpleFrameController::vfunc_27 (0x00061970, 4 bytes)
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
// [VERIFIED] pure3d::SimpleFrameController::vfunc_08 (0x00273390, 97 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Advances a simple frame controller by a time step at its rate (when it has an animation and is running), and applies it when asked.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273390.cpp --va 0x00273390 --bin xb --match 'vfunc_08@SimpleFrameController'
// bin: xb
// va: 0x00273390
// what: Advances a simple frame controller by a time step at its rate (when it has an animation and is running), and applies it when asked.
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
    virtual void vfunc_13();
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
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
    // Steps a frame through the animation's range (looping or once); returns the new position.
    float sub_002761A0(float* frame, bool* playing, float previous, float delta, float start, float end, bool once, int mode);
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
    virtual void vfunc_08(float delta, bool force);
    virtual void vfunc_14(float frame);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_08(float delta, bool force)
{
    if (m_Animation && m_Field0D)
    {
        m_Field28 = m_Animation->sub_002761A0(&m_Frame, &m_Field2C, m_Field28, delta * m_Field10, m_Start, m_End, m_Field18 == 0, m_Mode);
        if (m_Field0C == true || force == true)
            vfunc_09();
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_12 (0x00273400, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the number at +0x10 of the object pointed to at +0x30, or the constant at 0x0039F068 when there is none.
// ============================================================================
// bin: xb
// va: 0x00273400
// what: Returns the number at +0x10 of the object pointed to at +0x30, or the constant at 0x0039F068 when there is none.
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by example)
extern "C" const float DAT_0039F068;

struct Obj_00273400
{
    char m_pad00[0x10];
    float m_Field10; // +0x10
};

class Class_00273400
{
public:
    float sub_00273400();
    char m_pad00[0x30];
    Obj_00273400* m_Field30; // +0x30
};

float Class_00273400::sub_00273400()
{
    if (m_Field30)
        return m_Field30->m_Field10;
    return DAT_0039F068;
}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_13 (0x00273420, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the number at +0xC of the object pointed to at +0x30, or the constant at 0x0039D584 when there is none.
// ============================================================================
// bin: xb
// va: 0x00273420
// what: Returns the number at +0xC of the object pointed to at +0x30, or the constant at 0x0039D584 when there is none.
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by example)
extern "C" const float DAT_0039D584;

struct Obj_00273420
{
    char m_pad00[0xC];
    float m_FieldC; // +0xC
};

class Class_00273420
{
public:
    float sub_00273420();
    char m_pad00[0x30];
    Obj_00273420* m_Field30; // +0x30
};

float Class_00273420::sub_00273420()
{
    if (m_Field30)
        return m_Field30->m_FieldC;
    return DAT_0039D584;
}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_17 (0x00273440, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::SimpleFrameController::vfunc_17 (0x00273440, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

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
// [VERIFIED] pure3d::SimpleFrameController::vfunc_18 (0x00273460, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a simple frame controller's mode and, when it changed, brings its frame and looping flag up to date.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273460.cpp --va 0x00273460 --bin xb --match 'vfunc_18@SimpleFrameController'
// bin: xb
// va: 0x00273460
// what: Sets a simple frame controller's mode and, when it changed, brings its frame and looping flag up to date.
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
    virtual void vfunc_13();
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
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
    virtual void vfunc_14(float frame);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_18(int mode)
{
    if (mode != m_Mode)
    {
        m_Mode = mode;
        Update();
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_20 (0x002734C0, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a simple frame controller's field +0x18 and, when it changed, brings its frame and looping flag up to date.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002734C0.cpp --va 0x002734C0 --bin xb --match 'vfunc_20@SimpleFrameController'
// bin: xb
// va: 0x002734C0
// what: Sets a simple frame controller's field +0x18 and, when it changed, brings its frame and looping flag up to date.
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
    virtual void vfunc_13();
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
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
    virtual void vfunc_14(float frame);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_20(int a)
{
    if (m_Field18 != a)
    {
        m_Field18 = a;
        Update();
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_21 (0x00273520, 31 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_21 (Proto 0x002252A0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SimpleFrameController::vfunc_21 (Proto 0x00273520, 31 bytes)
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
// [VERIFIED] pure3d::SimpleFrameController::vfunc_24 (0x00273540, 25 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_24 (Proto 0x002252C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SimpleFrameController::vfunc_24 (Proto 0x00273540, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_003D72D4;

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
    if (m_Field1C <= DAT_003D72D4) {
        return 1;
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_26 (0x00273C10, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gives a simple frame controller a new animation: keeps it, sets the range to its frames and goes to the given frame.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273C10.cpp --va 0x00273C10 --bin xb --match 'vfunc_26@SimpleFrameController'
// bin: xb
// va: 0x00273C10
// what: Gives a simple frame controller a new animation: keeps it, sets the range to its frames and goes to the given frame.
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


// Takes a reference to the new value and drops the old one.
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
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class Animation : public core::IRefCount
{
public:
    char m_pad04[0x08];
    float m_NumFrames;           // +0x0C
    // Steps a frame through the animation's range (looping or once); returns the new position.
    float sub_002761A0(float* frame, bool* playing, float previous, float delta, float start, float end, bool once, int mode);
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
    virtual void vfunc_08(float delta, bool force);
    virtual void vfunc_14(float frame);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();
    virtual void vfunc_26(Animation* animation, float frame, int unused);

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_26(Animation* animation, float frame, int unused)
{
    Assign(m_Animation, animation);
    float end = m_Animation->m_NumFrames - 1.0f;
    vfunc_16(0.0f, end < 0.0f ? 0.0f : end);
    vfunc_14(frame);
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_14 (0x00273C80, 96 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a simple frame controller's position, kept inside its range, then its frame and looping flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273C80.cpp --va 0x00273C80 --bin xb --match 'vfunc_14@SimpleFrameController'
// bin: xb
// va: 0x00273C80
// what: Sets a simple frame controller's position, kept inside its range, then its frame and looping flag.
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
    virtual void vfunc_13();
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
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
    virtual void vfunc_14(float frame);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_14(float frame)
{
    if (!(frame >= m_Start) || !(frame <= m_End))
        frame = frame > m_End ? m_End : m_Start;
    m_Field28 = frame;
    m_Frame = vfunc_22();
    m_Field2C = m_Mode != 3 && m_Mode != 5;
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_16 (0x00273CE0, 149 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a simple frame controller's range and, when it changed, keeps its position inside it and updates its frame and looping flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00273CE0.cpp --va 0x00273CE0 --bin xb --match 'vfunc_16@SimpleFrameController'
// bin: xb
// va: 0x00273CE0
// what: Sets a simple frame controller's range and, when it changed, keeps its position inside it and updates its frame and looping flag.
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
    virtual void vfunc_13();
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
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
    virtual void vfunc_14(float frame);
    virtual void vfunc_16(float start, float end);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_16(float start, float end)
{
    if (start != m_Start || end != m_End)
    {
        m_Start = start;
        m_End = end;
        m_Field28 = Clamp(m_Field28, m_Start, m_End);
        m_Frame = vfunc_22();
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::SimpleFrameController::vfunc_25 (0x00273D80, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::SimpleFrameController::vfunc_25 (PC 0x0066A960), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00273D80.cpp --va 0x00273D80 --bin pc --match 'vfunc_25@SimpleFrameController'
// bin: pc
// va: 0x00273D80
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
// [VERIFIED] pure3d::SimpleFrameController::vfunc_03 (0x00274820, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a simple frame controller: drops its animation, runs the reference-count teardown, and frees it when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00274820.cpp --va 0x00274820 --bin xb --match '??_GSimpleFrameController@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x00274820
// what: Destroys a simple frame controller: drops its animation, runs the reference-count teardown, and frees it when asked (flag bit 0).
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


// Takes a reference to the new value and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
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
    virtual ~FrameController() {}   // its out-of-line copy is 0x2731F0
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
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class Animation : public core::IRefCount
{
public:
    char m_pad04[0x08];
    float m_NumFrames;           // +0x0C
    // Steps a frame through the animation's range (looping or once); returns the new position.
    float sub_002761A0(float* frame, bool* playing, float previous, float delta, float start, float end, bool once, int mode);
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
    virtual ~SimpleFrameController();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    virtual void vfunc_08(float delta, bool force);
    virtual void vfunc_14(float frame);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();
    virtual void vfunc_26(Animation* animation, float frame, int unused);

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

SimpleFrameController::~SimpleFrameController()
{
    Release(m_Animation);
}

}

