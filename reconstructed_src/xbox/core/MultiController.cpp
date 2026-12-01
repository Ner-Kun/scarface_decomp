// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/MultiController.cpp (17 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 17 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_08 (0x00272240, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::MultiController::vfunc_08 (0x00272240, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class MultiController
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
    virtual void vfunc_08(float a1, bool a2);
    char m_pad04[0xC];
    float m_Field10; // +0x10
    char m_pad14[0x4];
    float m_Field18; // +0x18
};

void MultiController::vfunc_08(float a1, bool a2)
{
    int r_eax;

    r_eax = a2;
    m_Field10 = (a1 * m_Field18) + m_Field10;
    if (a2 == 1) {
        r_eax = *(int*)this;
        r_eax = ((int (__cdecl*)(void))*(int*)(r_eax + 36))();
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_10 (0x00272260, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::MultiController::vfunc_10 (0x00272260, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class MultiController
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
    virtual int vfunc_10(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int MultiController::vfunc_10(int a1)
{
    m_Field18 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_13 (0x00272290, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::MultiController::vfunc_13 (Proto 0x000D58F0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::MultiController::vfunc_13 (Proto 0x00272290, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class MultiController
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
    virtual float vfunc_13();
    char m_pad04[0x24];
    float m_Field28; // +0x28
};

float MultiController::vfunc_13()
{
    return m_Field28;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_17 (0x002722A0, 29 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::MultiController::vfunc_17 (0x002722A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class MultiController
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
    char m_pad04[0x10];
    float m_Field14; // +0x14
    char m_pad18[0x8];
    float m_Field20; // +0x20
    float m_Field24; // +0x24
};

int MultiController::vfunc_17(int a1, int a2)
{
    *(float*)a1 = m_Field20 * m_Field14;
    *(float*)a2 = m_Field24 * m_Field14;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_19 (0x002722C0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::MultiController::vfunc_19 (Proto 0x00242680), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::MultiController::vfunc_19 (Proto 0x002722C0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class MultiController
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
    virtual int vfunc_19();
    char m_pad04[0x30];
    int m_Field34; // +0x34
};

int MultiController::vfunc_19()
{
    return m_Field34;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_20 (0x002722D0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the controller's frame count; when it changes, works out its length again and whether it plays on (not in cycle modes 3 and 5).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002722D0.cpp --va 0x002722D0 --bin xb --match 'vfunc_20@MultiController'
// bin: xb
// va: 0x002722D0
// what: Sets the controller's frame count; when it changes, works out its length again and whether it plays on (not in cycle modes 3 and 5).
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
    virtual ~FrameController();   // 0x2731F0
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();
    char m_pad0C[0x20];
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

void MultiController::vfunc_20(unsigned int frames)
{
    if (m_Frames != frames)
    {
        m_Frames = frames;
        m_Field2C = vfunc_22();
        m_Field38 = !(m_Cycle == 3 || m_Cycle == 5);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_23 (0x00272310, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::MultiController::vfunc_23 (Proto 0x000D5910), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::MultiController::vfunc_23 (Proto 0x00272310, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class MultiController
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
    virtual float vfunc_23();
    char m_pad04[0x28];
    float m_Field2C; // +0x2C
};

float MultiController::vfunc_23()
{
    return m_Field2C;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_14 (0x00272320, 223 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the controller to a frame (kept inside its range) and every track to the matching point, then works out its length and whether it plays on.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00272320.cpp --va 0x00272320 --bin xb --match 'vfunc_14@MultiController'
// bin: xb
// va: 0x00272320
// what: Sets the controller to a frame (kept inside its range) and every track to the matching point, then works out its length and whether it plays on.
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

extern "C" float __cdecl sub_00275E40(float* length, bool* playing, float frame, float delta, float start, float end, bool once, unsigned int cycle);

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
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
    virtual void vfunc_25();                      // +0x64: resets
    char m_pad0C[0x04];
    float m_Field10;      // +0x10: time to advance by
    float m_Rate;         // +0x14: frames a second
    float m_Field18;      // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    virtual void vfunc_09();
    virtual void vfunc_14(float frame);
    virtual void vfunc_25();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

void MultiController::vfunc_14(float frame)
{
    float end = m_End * m_Rate;
    float start = m_Start * m_Rate;
    float value;
    if (frame >= start && frame <= end)
        value = frame;
    else if (frame > end)
        value = end;
    else
        value = start;
    m_Frame = value;
    float t = value > 0.0f ? value / m_Rate : 0.0f;
    for (unsigned int i = 0; i < m_TrackCount; i++)
    {
        float length = m_Tracks[i]->vfunc_12();
        m_Tracks[i]->vfunc_18(m_Cycle);
        m_Tracks[i]->vfunc_14(length * t);
    }
    m_Field2C = vfunc_22();
    m_Field38 = !(m_Cycle == 3 || m_Cycle == 5);
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_16 (0x00272400, 264 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the controller's range (in frames, kept as seconds); when it changes, keeps the frame inside it and gives every track the matching range.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00272400.cpp --va 0x00272400 --bin xb --match 'vfunc_16@MultiController'
// bin: xb
// va: 0x00272400
// what: Sets the controller's range (in frames, kept as seconds); when it changes, keeps the frame inside it and gives every track the matching range.
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

// Keeps v inside [low, high].
static inline float Clamp(const float& v, const float& low, const float& high)
{
    if (v >= low && v <= high)
        return v;
    if (v > high)
        return high;
    return low;
}

extern "C" float __cdecl sub_00275E40(float* length, bool* playing, float frame, float delta, float start, float end, bool once, unsigned int cycle);

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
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
    virtual void vfunc_25();                      // +0x64: resets
    char m_pad0C[0x04];
    float m_Field10;      // +0x10: time to advance by
    float m_Rate;         // +0x14: frames a second
    float m_Field18;      // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    virtual void vfunc_09();
    virtual void vfunc_14(float frame);
    virtual void vfunc_16(float start, float end);
    virtual float vfunc_22();
    virtual void vfunc_25();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

void MultiController::vfunc_16(float start, float end)
{
    float scale = 1.0f / m_Rate;
    float s = start * scale;
    float e = scale * end;
    if (s != m_Start || e != m_End)
    {
        m_End = e;
        m_Start = s;
        m_Frame = Clamp(m_Frame, start, end);
        for (unsigned int i = 0; i < m_TrackCount; i++)
        {
            float length = m_Tracks[i]->vfunc_12();
            m_Tracks[i]->vfunc_18(m_Cycle);
            m_Tracks[i]->vfunc_16(length * m_Start, length * m_End);
        }
        m_Field2C = vfunc_22();
        m_Field38 = !(m_Cycle == 3 || m_Cycle == 5);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_18 (0x00272510, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the controller's cycle mode; when it changes, passes it to every track and works out its length and whether it plays on again.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00272510.cpp --va 0x00272510 --bin xb --match 'vfunc_18@MultiController'
// bin: xb
// va: 0x00272510
// what: Sets the controller's cycle mode; when it changes, passes it to every track and works out its length and whether it plays on again.
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
    virtual ~FrameController();   // 0x2731F0
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();
    char m_pad0C[0x20];
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

void MultiController::vfunc_18(unsigned int cycle)
{
    if (m_Cycle != cycle)
    {
        m_Cycle = cycle;
        for (unsigned int i = 0; i < m_TrackCount; i++)
            m_Tracks[i]->vfunc_18(cycle);
        m_Field2C = vfunc_22();
        m_Field38 = !(m_Cycle == 3 || m_Cycle == 5);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_21 (0x00272580, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gives the controller's frame count, or (in cycle mode 0) whether every track says yes.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00272580.cpp --va 0x00272580 --bin xb --match 'vfunc_21@MultiController'
// bin: xb
// va: 0x00272580
// what: Gives the controller's frame count, or (in cycle mode 0) whether every track says yes.
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
    virtual ~FrameController();   // 0x2731F0
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();
    char m_pad0C[0x20];
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

int MultiController::vfunc_21()
{
    if (!m_Cycle)
    {
        for (unsigned int i = 0; i < m_TrackCount; i++)
            if (!m_Tracks[i]->vfunc_21())
                return 0;
        return 1;
    }
    return m_Frames;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_22 (0x002725C0, 308 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says how much of the controller is left to play, by its cycle mode (the largest float when it never ends).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002725C0.cpp --va 0x002725C0 --bin xb --match 'vfunc_22@MultiController'
// bin: xb
// va: 0x002725C0
// what: Says how much of the controller is left to play, by its cycle mode (the largest float when it never ends).
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

extern "C" float __cdecl sub_00275E40(float* length, bool* playing, float frame, float delta, float start, float end, bool once, unsigned int cycle);

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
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
    virtual void vfunc_25();                      // +0x64: resets
    char m_pad0C[0x04];
    float m_Field10;      // +0x10: time to advance by
    float m_Rate;         // +0x14: frames a second
    float m_Field18;      // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    virtual void vfunc_09();
    virtual void vfunc_14(float frame);
    virtual void vfunc_16(float start, float end);
    virtual float vfunc_22();
    virtual void vfunc_25();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

float MultiController::vfunc_22()
{
    float start = m_Start * m_Rate;
    float end = m_End * m_Rate;
    float range = end - start;
    switch (m_Cycle)
    {
    case 4:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range * 2.0f - (m_Frame - start);
    case 5:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range * 2.0f - (end - m_Frame);
    case 2:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range - (m_Frame - start);
    case 3:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range - (end - m_Frame);
    case 0:
        for (unsigned int i = 0; i < m_TrackCount; i++)
            if (!m_Tracks[i]->vfunc_21())
                return 3.402823466e+38f;
        return range;
    }
    return 0.0f;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_24 (0x00272700, 82 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says whether the controller is done: in cycle mode 0 when every track is, otherwise when its length is 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00272700.cpp --va 0x00272700 --bin xb --match 'vfunc_24@MultiController'
// bin: xb
// va: 0x00272700
// what: Says whether the controller is done: in cycle mode 0 when every track is, otherwise when its length is 0.
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
    virtual ~FrameController();   // 0x2731F0
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();
    char m_pad0C[0x20];
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

bool MultiController::vfunc_24()
{
    if (!m_Cycle)
    {
        for (unsigned int i = 0; i < m_TrackCount; i++)
            if (!m_Tracks[i]->vfunc_24())
                return false;
        return true;
    }
    return m_Field2C == 0.0f;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_25 (0x00272760, 171 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Resets the controller: 30 frames a second, at frame 0, its end from its frame count, and resets every track to the same range.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00272760.cpp --va 0x00272760 --bin xb --match 'vfunc_25@MultiController'
// bin: xb
// va: 0x00272760
// what: Resets the controller: 30 frames a second, at frame 0, its end from its frame count, and resets every track to the same range.
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

extern "C" float __cdecl sub_00275E40(float* length, bool* playing, float frame, float delta, float start, float end, bool once, unsigned int cycle);

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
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
    virtual void vfunc_25();                      // +0x64: resets
    char m_pad0C[0x04];
    float m_Field10;      // +0x10: time to advance by
    float m_Rate;         // +0x14: frames a second
    float m_Field18;      // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    virtual void vfunc_09();
    virtual void vfunc_14(float frame);
    virtual void vfunc_25();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

void MultiController::vfunc_25()
{
    m_Field10 = 0;
    m_Rate = 30.0f;
    m_Field18 = 1.0f;
    m_Frame = 0;
    m_Start = 0;
    float end = (m_Field28 - 1.0f) * (1.0f / 30.0f);
    if (end < 0.0f)
        end = 0.0f;
    m_End = end;
    m_Field2C = 3.402823466e+38f;
    m_Frames = 0;
    m_Cycle = 0;
    for (unsigned int i = 0; i < m_TrackCount; i++)
    {
        m_Tracks[i]->vfunc_25();
        float length = m_Tracks[i]->vfunc_12();
        m_Tracks[i]->vfunc_16(length * m_Start, length * m_End);
        m_Tracks[i]->vfunc_18(0);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_09 (0x002728B0, 147 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Advances the controller by the time waiting at +0x10 and, while it still has length, every track by the same time.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002728B0.cpp --va 0x002728B0 --bin xb --match 'vfunc_09@MultiController'
// bin: xb
// va: 0x002728B0
// what: Advances the controller by the time waiting at +0x10 and, while it still has length, every track by the same time.
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

extern "C" float __cdecl sub_00275E40(float* length, bool* playing, float frame, float delta, float start, float end, bool once, unsigned int cycle);

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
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
    virtual void vfunc_25();                      // +0x64: resets
    char m_pad0C[0x04];
    float m_Field10;      // +0x10: time to advance by
    float m_Rate;         // +0x14: frames a second
    float m_Field18;      // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    virtual void vfunc_09();
    virtual void vfunc_14(float frame);
    virtual void vfunc_25();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

void MultiController::vfunc_09()
{
    m_Frame = sub_00275E40(&m_Field2C, &m_Field38, m_Frame, m_Rate * m_Field10 * 0.001f, m_Start * m_Rate, m_End * m_Rate, vfunc_21() == 0, m_Cycle);
    if (m_Field2C > 0.0f)
    {
        for (unsigned int i = 0; i < m_TrackCount; i++)
            m_Tracks[i]->vfunc_08(m_Field10, true);
    }
    m_Field10 = 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_05 (0x00272D40, 31 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::MultiController::vfunc_05 (Proto 0x00224AA0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::MultiController::vfunc_05 (Proto 0x00272D40, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00272BE0(int);
};

extern "C" int __cdecl sub_0023F760(int);

namespace pure3d {

class MultiController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int MultiController::vfunc_05()
{
    int t1;

    t1 = sub_0023F760(76);
    if (t1) {
        return ((Object*)t1)->sub_00272BE0((int)this);
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::MultiController::vfunc_03 (0x00272D60, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::MultiController's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class MultiController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual MultiController* vfunc_03(unsigned int flags);
    void sub_00272CF0();
};

#pragma optimize("y", off)
MultiController* MultiController::vfunc_03(unsigned int flags)
{
    sub_00272CF0();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

