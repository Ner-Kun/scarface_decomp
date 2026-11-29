// verify: python portal/verify.py reports/to_submit/xb_0026F9C0.cpp --va 0x0026F9C0 --bin xb --match '??1ExpressionGroup'
// bin: xb
// va: 0x0026F9C0
// what: Takes an expression group apart: drops its reference to each of its expressions, frees its index list and its expression list, then runs the reference-count part of the teardown.
// unit: U12 (Expression + ExpressionGroup + ExpressionLoader + ExpressionGroupLoader)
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

class Expression;

// A list with room for a fixed number of entries, given when it is made.
template <class T> struct FixedList
{
    ~FixedList()
    {
        if (m_Begin)
            OperatorDelete(m_Begin);
    }
    unsigned int Count() const { return m_End - m_Begin; }
    T* m_Begin;
    T* m_End;
    T* m_Field08;
};

class ExpressionGroup : public Entity
{
public:
    virtual ~ExpressionGroup();
    FixedList<core::IRefCount*> m_Expressions;   // +0x0C
    unsigned int m_Field18;                      // +0x18
    FixedList<unsigned int> m_Indices;           // +0x1C
};

ExpressionGroup::~ExpressionGroup()
{
    for (unsigned int i = 0; i < m_Expressions.Count(); i++)
    {
        core::IRefCount* expression = m_Expressions.m_Begin[i];
        if (expression)
        {
            expression->vfunc_01();
            m_Expressions.m_Begin[i] = 0;
        }
    }
}

}
