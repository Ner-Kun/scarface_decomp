// verify: python portal/verify.py reports/to_submit/pc_00690B10.cpp --va 0x00690B10 --bin pc --match '??1VertexOffsetExpressionMixer' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x00690B10
// what: Takes a vertex-offset expression mixer apart: frees its offset tables and weights, drops its expression group, then runs the reference-count teardown.
// unit: same class as its Xbox twin xb 0x00270470; matched on the row without /EHsc (/O2 /Ot /Oy /G6 /Gd /GR /Zp4; /G7 gives the same text)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones, built WITHOUT /EHsc: this Pure3D unit has no exception frames on PC (the /EHsc rows give a frame the game lacks; /G6 and /G7 give the same text)
// tool: claude-opus-5-5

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

class ExpressionGroup;

class VertexOffsetExpressionMixer : public Entity
{
public:
    // The kept expression group: dropped and cleared when the mixer goes (no type information).
    struct Struct_00690B10
    {
        ~Struct_00690B10()
        {
            if (m_Group)
                ((core::IRefCount*)m_Group)->vfunc_01();
            m_Group = 0;
        }
        ExpressionGroup* m_Group;
    };
    // A list of 4-byte entries (no type information).
    struct Struct_00270620
    {
        ~Struct_00270620()
        {
            if (m_Begin)
                OperatorDelete(m_Begin);
        }
        float* m_Begin;
        float* m_End;
        float* m_Field08;
    };
    // A list of 16-byte entries, each owning a block (no type information); 0x270440 frees a range of them.
    struct Struct_002704E0
    {
        struct Entry
        {
            void* m_Block;
            int m_Field04;
            int m_Field08;
            int m_Field0C;
        };
        ~Struct_002704E0()
        {
            if (m_Begin)
            {
                sub_00690AE0(m_Begin, m_End);
                OperatorDelete(m_Begin);
            }
        }
        static void __cdecl sub_00690AE0(Entry* begin, Entry* end);
        Entry* m_Begin;
        Entry* m_End;
        Entry* m_Field08;
    };
    virtual ~VertexOffsetExpressionMixer();
    Struct_00690B10 m_Group;         // +0x0C
    Struct_00270620 m_Weights;       // +0x10
    Struct_00270620 m_Field1C;       // +0x1C
    Struct_002704E0 m_Field28;       // +0x28
};

VertexOffsetExpressionMixer::~VertexOffsetExpressionMixer()
{
}

}
