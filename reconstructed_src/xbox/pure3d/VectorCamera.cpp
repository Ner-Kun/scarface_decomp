// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/VectorCamera.cpp (18 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 18 of 21 functions matched (85.71%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_03 (0x0024AB60, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::VectorCamera's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Param::vfunc_03 (0x00239CE0), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" char DAT_003D50C4[];
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual VectorCamera* vfunc_03(unsigned int flags);
    void sub_0028BAA0();
};

#pragma optimize("y", off)
VectorCamera* VectorCamera::vfunc_03(unsigned int flags)
{
    *(void**)this = DAT_003D50C4;
    sub_0028BAA0();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_08 (0x0028BAB0, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_08 (0x0028BAB0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class VectorCamera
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
    virtual int vfunc_08(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

int VectorCamera::vfunc_08(int a1, int a2)
{
    int t1;

    *(int*)a1 = m_Field10;
    t1 = m_Field14;
    *(int*)a2 = m_Field14;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_14 (0x0028BBD0, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_14 (0x0028BBD0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

struct Object
{
    void sub_00280A00(int);
};

namespace pure3d {

class VectorCamera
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
    virtual void vfunc_13(int, int);
    virtual void vfunc_14(int a1, int a2);
    virtual void vfunc_15();
    virtual int vfunc_16();
};

void VectorCamera::vfunc_14(int a1, int a2)
{
    vfunc_13(a1, a2);
    ((Object*)a2)->sub_00280A00(vfunc_16());
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_15 (0x0028BC00, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_15 (0x0028BC00, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual void* vfunc_15();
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
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    char m_pad50[0x7C];
    bool m_FieldCC; // +0xCC
};

void* VectorCamera::vfunc_15()
{
    if (!m_FieldCC) {
        vfunc_30();
    }
    return &m_Field4C;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_16 (0x0028BC20, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_16 (0x0028BC20, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual void* vfunc_16();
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
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    char m_pad04[0x88];
    int m_Field8C; // +0x8C
    char m_pad90[0x3C];
    bool m_FieldCC; // +0xCC
};

void* VectorCamera::vfunc_16()
{
    if (!m_FieldCC) {
        vfunc_30();
    }
    return &m_Field8C;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_17 (0x0028BC40, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0028BC40
// what: 
// tool: the portal's starter code (no AI)

// pure3d::VectorCamera::vfunc_17 (0x0028BC40, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class VectorCamera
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
    virtual int vfunc_17(int a1);
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual int vfunc_23(int);
};

int VectorCamera::vfunc_17(int a1)
{
    return !vfunc_23(a1);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_19 (0x0028BC60, 144 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says whether a sphere (a camera-space centre and a radius) can be seen: inside the near and far distances and the four side planes.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028BC60.cpp --va 0x0028BC60 --bin xb --match 'vfunc_19@VectorCamera'
// bin: xb
// va: 0x0028BC60
// what: Says whether a sphere (a camera-space centre and a radius) can be seen: inside the near and far distances and the four side planes.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    void Normalize();   // 0x244170
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Plane
{
    float x, y, z, d;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    void sub_002431F0(const Vector* direction, const Vector* up);   // turns it to look along direction
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13(int side, math::Plane* out);
    virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual bool vfunc_18(const math::Vector4* sphere);
    virtual bool vfunc_19(const math::Vector* centre, float radius);
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, float a);
    virtual int vfunc_23(const math::Vector* v);
    virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(const math::Vector* a, void* b, void* c);
    virtual void vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x18];
    float m_Near;                // +0x1C
    float m_Far;                 // +0x20
    float m_Field24;             // +0x24
    float m_Field28;             // +0x28
    float m_Left[2];             // +0x2C
    float m_Right[2];            // +0x34
    float m_Top[2];              // +0x3C
    float m_Bottom[2];           // +0x44
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

bool VectorCamera::vfunc_19(const math::Vector* centre, float radius)
{
    if (radius + centre->z < m_Near)
        return false;
    if (centre->z - radius > m_Far)
        return false;
    if (m_Left[0] * centre->x + m_Left[1] * centre->z > radius)
        return false;
    if (m_Right[0] * centre->x + m_Right[1] * centre->z > radius)
        return false;
    if (m_Top[1] * centre->z + m_Top[0] * centre->y > radius)
        return false;
    if (m_Bottom[1] * centre->z + m_Bottom[0] * centre->y > radius)
        return false;
    return true;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_18 (0x0028BCF0, 150 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says whether a sphere given as centre and radius in one vector can be seen: inside the near and far distances and the four side planes.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028BCF0.cpp --va 0x0028BCF0 --bin xb --match 'vfunc_18@VectorCamera'
// bin: xb
// va: 0x0028BCF0
// what: Says whether a sphere given as centre and radius in one vector can be seen: inside the near and far distances and the four side planes.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    void Normalize();   // 0x244170
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Plane
{
    float x, y, z, d;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    void sub_002431F0(const Vector* direction, const Vector* up);   // turns it to look along direction
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13(int side, math::Plane* out);
    virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual bool vfunc_18(const math::Vector4* sphere);
    virtual bool vfunc_19(const math::Vector* centre, float radius);
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, float a);
    virtual int vfunc_23(const math::Vector* v);
    virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(const math::Vector* a, void* b, void* c);
    virtual void vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x18];
    float m_Near;                // +0x1C
    float m_Far;                 // +0x20
    float m_Field24;             // +0x24
    float m_Field28;             // +0x28
    float m_Left[2];             // +0x2C
    float m_Right[2];            // +0x34
    float m_Top[2];              // +0x3C
    float m_Bottom[2];           // +0x44
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

bool VectorCamera::vfunc_18(const math::Vector4* sphere)
{
    float radius = sphere->w;
    if (radius + sphere->z < m_Near)
        return false;
    if (sphere->z - radius > m_Far)
        return false;
    if (m_Left[1] * sphere->z + m_Left[0] * sphere->x > radius)
        return false;
    if (m_Right[1] * sphere->z + m_Right[0] * sphere->x > radius)
        return false;
    if (m_Top[1] * sphere->z + m_Top[0] * sphere->y > radius)
        return false;
    if (m_Bottom[1] * sphere->z + m_Bottom[0] * sphere->y > radius)
        return false;
    return true;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_20 (0x0028BD90, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Takes a world point into the camera's space (bringing its matrices up to date first) and passes it to slot 17.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028BD90.cpp --va 0x0028BD90 --bin xb --match 'vfunc_20@VectorCamera'
// bin: xb
// va: 0x0028BD90
// what: Takes a world point into the camera's space (bringing its matrices up to date first) and passes it to slot 17.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(void* a, void* b, void* c);
    virtual void vfunc_29(void* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x48];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
};

void VectorCamera::vfunc_20(const math::Vector& v)
{
    if (!m_Valid)
        vfunc_30();
    math::Vector out;
    m_ToCamera.sub_002435D0(v, &out);
    vfunc_17(&out);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_22 (0x0028BDD0, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Takes a world point into the camera's space (bringing its matrices up to date first) and passes it with a second value to slot 19.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028BDD0.cpp --va 0x0028BDD0 --bin xb --match 'vfunc_22@VectorCamera'
// bin: xb
// va: 0x0028BDD0
// what: Takes a world point into the camera's space (bringing its matrices up to date first) and passes it with a second value to slot 19.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(void* a, void* b, void* c);
    virtual void vfunc_29(void* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x48];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
};

void VectorCamera::vfunc_22(const math::Vector& v, void* a)
{
    if (!m_Valid)
        vfunc_30();
    math::Vector out;
    m_ToCamera.sub_002435D0(v, &out);
    vfunc_19(&out, a);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_21 (0x0028BE10, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Takes a world point into the camera's space with its w (bringing the matrices up to date first) and passes it to slot 18.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028BE10.cpp --va 0x0028BE10 --bin xb --match 'vfunc_21@VectorCamera'
// bin: xb
// va: 0x0028BE10
// what: Takes a world point into the camera's space with its w (bringing the matrices up to date first) and passes it to slot 18.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(void* a, void* b, void* c);
    virtual void vfunc_29(void* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x48];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
};

void VectorCamera::vfunc_21(const math::Vector& v)
{
    if (!m_Valid)
        vfunc_30();
    math::Vector4 out;
    m_ToCamera.sub_002436D0(v, &out);
    vfunc_18(&out);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_23 (0x0028BE50, 137 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says which sides of the view a camera-space point is outside of, as bit flags (near, far, left, right, top, bottom).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028BE50.cpp --va 0x0028BE50 --bin xb --match 'vfunc_23@VectorCamera'
// bin: xb
// va: 0x0028BE50
// what: Says which sides of the view a camera-space point is outside of, as bit flags (near, far, left, right, top, bottom).
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    void Normalize();   // 0x244170
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    void sub_002431F0(const Vector* direction, const Vector* up);   // turns it to look along direction
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual int vfunc_23(const math::Vector* v);
    virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(const math::Vector* a, void* b, void* c);
    virtual void vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x18];
    float m_Near;                // +0x1C
    float m_Far;                 // +0x20
    float m_Field24;             // +0x24
    float m_Field28;             // +0x28
    char m_pad2C[0x20];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

int VectorCamera::vfunc_23(const math::Vector* v)
{
    float x = m_Field24 * v->x;
    float y = m_Field28 * v->y;
    float z = v->z;
    int code = 0;
    if (z > m_Far)
        code = 2;
    else if (z < m_Near)
        code = 1;
    if (y > z)
        code |= 4;
    else if (-y > z)
        code |= 8;
    if (x > z)
        code |= 0x20;
    else if (-x > z)
        code |= 0x10;
    return code;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_24 (0x0028BEE0, 55 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_24 (0x0028BEE0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class VectorCamera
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
    virtual int vfunc_24(int a1);
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    char m_pad04[0xB8];
    int m_FieldBC; // +0xBC
    int m_FieldC0; // +0xC0
    int m_FieldC4; // +0xC4
    char m_padC8[0x4];
    bool m_FieldCC; // +0xCC
};

int VectorCamera::vfunc_24(int a1)
{
    if (!m_FieldCC) {
        vfunc_30();
    }
    *(int*)a1 = m_FieldBC;
    *(int*)(a1 + 4) = m_FieldC0;
    *(int*)(a1 + 8) = m_FieldC4;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_26 (0x0028BF20, 87 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0028BF20
// what: 
// tool: the portal's starter code (no AI)

// pure3d::VectorCamera::vfunc_26 (0x0028BF20, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual int vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(int, int, int, int);
};

extern "C" int DAT_00492EFC;
extern "C" int DAT_00492F00;

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int);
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
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    char m_pad24[0xA8];
    bool m_FieldCC; // +0xCC
    char m_padCD[0x7];
    unsigned short m_FieldD4; // +0xD4
};

void VectorCamera::vfunc_26()
{
    if (*(unsigned short*)((Object*)DAT_00492EFC)->vfunc_18() != m_FieldD4) {
        vfunc_07(m_Field10, m_Field14);
    }
    if (!m_FieldCC) {
        vfunc_30();
    }
    ((Object*)DAT_00492F00)->vfunc_30(m_Field1C, m_Field20, m_Field0C, m_Field18);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_29 (0x0028BFC0, 110 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gives the near and far points of the view for a point on the screen (its x and y scaled by the field of view at each distance).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028BFC0.cpp --va 0x0028BFC0 --bin xb --match 'vfunc_29@VectorCamera'
// bin: xb
// va: 0x0028BFC0
// what: Gives the near and far points of the view for a point on the screen (its x and y scaled by the field of view at each distance).
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    void Normalize();   // 0x244170
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    void sub_002431F0(const Vector* direction, const Vector* up);   // turns it to look along direction
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual int vfunc_23(const math::Vector* v);
    virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(const math::Vector* a, void* b, void* c);
    virtual void vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x18];
    float m_Near;                // +0x1C
    float m_Far;                 // +0x20
    float m_Field24;             // +0x24
    float m_Field28;             // +0x28
    char m_pad2C[0x20];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

void VectorCamera::vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q)
{
    float n = 1.0f / m_Near;
    float f = 1.0f / m_Far;
    p->x = a->x / (n * m_Field24 * 0.5f);
    p->y = a->y / (n * m_Field28 * 0.5f);
    p->z = m_Near;
    q->x = a->x / (f * m_Field24 * 0.5f);
    q->y = a->y / (f * m_Field28 * 0.5f);
    q->z = m_Far;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_28 (0x0028C030, 65 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gets two points from slot 29 for its first argument and passes each with one of the others to slot 27.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028C030.cpp --va 0x0028C030 --bin xb --match 'vfunc_28@VectorCamera'
// bin: xb
// va: 0x0028C030
// what: Gets two points from slot 29 for its first argument and passes each with one of the others to slot 27.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    float m[4][4];
};
}

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(void* a, void* b, void* c);
    virtual void vfunc_29(void* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x48];
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    char m_pad0CD[0x0B];
    int m_Changes;               // +0xD8
};

void VectorCamera::vfunc_28(void* a, void* b, void* c)
{
    math::Vector p, q;
    vfunc_29(a, &p, &q);
    vfunc_27(&p, b);
    vfunc_27(&q, c);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_27 (0x0028C080, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_27 (0x0028C080, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

struct Field8C
{
    void sub_002435D0(int, int);
};

namespace pure3d {

class VectorCamera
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
    virtual void vfunc_27(int a1, int a2);
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    char m_pad04[0x88];
    Field8C m_Field8C; // +0x8C
    char m_pad8D[0x3F];
    bool m_FieldCC; // +0xCC
};

void VectorCamera::vfunc_27(int a1, int a2)
{
    if (!m_FieldCC) {
        vfunc_30();
    }
    m_Field8C.sub_002435D0(a1, a2);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_07 (0x0028C1D0, 252 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the field of view and aspect: fitted to the display if asked, then the projection scales and the four side planes.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0028C1D0.cpp --va 0x0028C1D0 --bin xb --match 'vfunc_07@VectorCamera'
// bin: xb
// va: 0x0028C1D0
// what: Sets the field of view and aspect: fitted to the display if asked, then the projection scales and the four side planes.
// unit: U17 (VectorCamera; the slot is shared with PointCamera and Camera)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {
struct Vector
{
    void Normalize();   // 0x244170
    float x, y, z;
};
struct Vector4
{
    float x, y, z, w;
};
struct Matrix
{
    void sub_002435D0(const Vector& v, Vector* out) const;     // a point through the matrix
    void sub_002436D0(const Vector& v, Vector4* out) const;    // the same, with w
    void sub_00243450();                                       // inverts it in place
    void sub_002431F0(const Vector* direction, const Vector* up);   // turns it to look along direction
    float m[4][4];
};
}

extern "C" double tan(double);
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double sqrt(double);
extern "C" double atan(double);
#pragma intrinsic(tan, sin, cos, sqrt, atan)

struct DisplayInfo
{
    short m_Id;
    char m_pad02[0x06];
    float m_Field08;
    float m_Field0C;
    float m_Width;
    float m_Height;
};
struct Display
{
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual const DisplayInfo* vfunc_18();
};
extern "C" Display* DAT_00492EFC;

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07(float fieldOfView, float aspect);
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(const math::Vector* v);               // +0x44
    virtual void vfunc_18(const math::Vector4* v);              // +0x48
    virtual void vfunc_19(const math::Vector* v, void* a);      // +0x4C
    virtual void vfunc_20(const math::Vector& v);
    virtual void vfunc_21(const math::Vector& v);
    virtual void vfunc_22(const math::Vector& v, void* a);
    virtual int vfunc_23(const math::Vector* v);
    virtual void vfunc_24();
    virtual void vfunc_25(const math::Matrix& m);
    virtual void vfunc_26();
    virtual void vfunc_27(const math::Vector* v, void* a);      // +0x6C
    virtual void vfunc_28(const math::Vector* a, void* b, void* c);
    virtual void vfunc_29(const math::Vector* a, math::Vector* p, math::Vector* q);   // +0x74
    virtual void vfunc_30();                                    // +0x78: brings the matrices up to date
    char m_pad04[0x08];
    float m_FieldOfView;         // +0x0C (the one in use)
    float m_AskedFieldOfView;    // +0x10
    float m_AskedAspect;         // +0x14
    float m_Aspect;              // +0x18
    float m_Near;                // +0x1C
    float m_Far;                 // +0x20
    float m_Field24;             // +0x24
    float m_Field28;             // +0x28
    float m_Left[2];             // +0x2C
    float m_Right[2];            // +0x34
    float m_Top[2];              // +0x3C
    float m_Bottom[2];           // +0x44
    math::Matrix m_ToCamera;     // +0x4C
    math::Matrix m_ToWorld;      // +0x8C
    bool m_Valid;                // +0xCC
    bool m_FitToDisplay;         // +0xCD
    char m_pad0CE[0x02];
    float m_PixelAspect;         // +0xD0
    short m_DisplayId;           // +0xD4
    char m_pad0D6[0x02];
    int m_Changes;               // +0xD8
    math::Vector m_Position;     // +0xDC
    math::Vector m_Direction;    // +0xE8
    math::Vector m_Up;           // +0xF4
};

void VectorCamera::vfunc_07(float fieldOfView, float aspect)
{
    const DisplayInfo* info = DAT_00492EFC->vfunc_18();
    m_DisplayId = info->m_Id;
    if (m_FitToDisplay)
    {
        float w = (float)tan(fieldOfView * 0.5f) * 0.75f;
        w = w * (info->m_Field08 / info->m_Field0C);
        m_FieldOfView = 2.0f * (float)atan(w / info->m_Field08 * info->m_Width);
    }
    else
        m_FieldOfView = fieldOfView;
    m_AskedFieldOfView = fieldOfView;
    m_AskedAspect = aspect;
    float r = info->m_Width / info->m_Height;
    m_Aspect = r * m_PixelAspect * aspect;
    float half = m_FieldOfView * 0.5f;
    float t = (float)tan(half);
    m_Field24 = 1.0f / t;
    m_Field28 = m_Field24 * m_Aspect;
    float s = (float)sin(half);
    float c = (float)cos(half);
    float u = t / m_Aspect;
    float k = 1.0f / (float)sqrt(u * u + 1.0f);
    float ku = k * u;
    m_Top[0] = k;
    m_Left[0] = -c;
    m_Left[1] = -s;
    m_Right[0] = c;
    m_Right[1] = -s;
    m_Top[1] = -ku;
    m_Bottom[0] = -k;
    m_Bottom[1] = -ku;
}

}

