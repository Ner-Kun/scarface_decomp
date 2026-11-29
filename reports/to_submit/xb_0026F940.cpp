// verify: python portal/verify.py reports/to_submit/xb_0026F940.cpp --va 0x0026F940 --bin xb --match '??0ExpressionGroup'
// bin: xb
// va: 0x0026F940
// what: Sets up an expression group with room for the given number of expressions and of indices (both lists empty when the count is 0 or memory runs out).
// unit: U12 (Expression + ExpressionGroup + ExpressionLoader + ExpressionGroupLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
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
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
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

class Expression;

// A list with room for a fixed number of entries, given when it is made.
template <class T> struct FixedList
{
    FixedList(unsigned int count)
    {
        if (count > 0)
        {
            m_Begin = (T*)OperatorNew(count * sizeof(T));
            if (m_Begin)
            {
                m_End = m_Begin + count;
                return;
            }
        }
        m_Begin = 0;
        m_End = 0;
    }
    T* m_Begin;
    T* m_End;
    T* m_Field08;
};

class ExpressionGroup : public Entity
{
public:
    ExpressionGroup(unsigned int count);
    FixedList<Expression*> m_Expressions;   // +0x0C
    unsigned int m_Field18;                 // +0x18
    FixedList<unsigned int> m_Indices;      // +0x1C
};

ExpressionGroup::ExpressionGroup(unsigned int count)
    : m_Expressions(count), m_Field18(0), m_Indices(count)
{
}

}
