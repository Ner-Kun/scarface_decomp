// verify: python portal/verify.py reports/to_submit/xb_00270620.cpp --va 0x00270620 --bin xb --match '??0VertexOffsetExpressionMixer'
// bin: xb
// va: 0x00270620
// what: Sets up a vertex-offset expression mixer for an expression group: keeps a reference to the group, makes one cleared weight per expression of the group, then builds its offset tables.
// unit: U13 (VertexOffsetExpressionMixer + VertexOffsetExpressionMixerLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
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

// Takes a reference to the new value and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

class Expression;

// A list with room for a fixed number of entries (no type information).
template <class T> struct FixedList
{
    int Count() const { return m_End - m_Begin; }
    T* m_Begin;
    T* m_End;
    T* m_Field08;
};

class ExpressionGroup : public Entity
{
public:
    FixedList<Expression*> m_Expressions;   // +0x0C
};

class VertexOffsetExpressionMixer : public Entity
{
public:
    // A growable list of 4-byte entries (no type information); 0x27EF70 sizes it.
    struct Struct_00270620
    {
        Struct_00270620() : m_Begin(0), m_End(0) {}
        bool sub_0027EF70(unsigned int count);
        int Count() const { return m_End - m_Begin; }
        float* m_Begin;
        float* m_End;
        float* m_Field08;
    };
    // Its other two lists (no type information).
    struct Struct_002704E0
    {
        Struct_002704E0() : m_Begin(0), m_End(0) {}
        void* m_Begin;
        void* m_End;
        void* m_Field08;
    };
    VertexOffsetExpressionMixer(ExpressionGroup* group);
    void sub_002704E0();   // builds the offset tables
    ExpressionGroup* m_Group;      // +0x0C
    Struct_00270620 m_Weights;     // +0x10
    Struct_002704E0 m_Field1C;     // +0x1C
    Struct_002704E0 m_Field28;     // +0x28
};

VertexOffsetExpressionMixer::VertexOffsetExpressionMixer(ExpressionGroup* group)
    : m_Group(0)
{
    Assign(m_Group, group);
    m_Weights.sub_0027EF70(m_Group->m_Expressions.Count());
    for (int i = 0; i < m_Weights.Count(); i++)
        m_Weights.m_Begin[i] = 0;
    sub_002704E0();
}

}
